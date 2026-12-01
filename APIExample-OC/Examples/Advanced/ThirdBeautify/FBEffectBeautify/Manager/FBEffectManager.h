//
//  FBEffectManager.h
//  APIExample
//
//  Created by Eddie on 2023/6/7.
//  Copyright © 2023 Agora Corp. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <AVFoundation/AVFoundation.h>

NS_ASSUME_NONNULL_BEGIN

@protocol VideoFilterDelegate <NSObject>

- (CVPixelBufferRef)processFrame:(CVPixelBufferRef)frame;

@end


@interface FBEffectManager : NSObject<VideoFilterDelegate>

+ (FBEffectManager *)shareManager;

/// 设置贴纸
- (void)setSticker: (NSString *)stickerName;

/// 资源销毁
- (void)setRelease;

/// FaceBeauty 是否已鉴权成功（未成功时不调用任何渲染接口）
- (BOOL)isFaceBeautyReady;

/// 清除贴纸与轻彩妆效果（仅在鉴权成功后执行）
- (void)clearStickerAndLightMakeup;

@end

NS_ASSUME_NONNULL_END
