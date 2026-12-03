//
//  OSETBannerCustomEvent.h
//  OSETATADemo
//
//  Created by Shens on 26/11/2025.
//

#import <Foundation/Foundation.h>
#import "OSETCustomAdapterCommonHeader.h"

NS_ASSUME_NONNULL_BEGIN

@interface OSETBannerCustomEvent : NSObject<OSETBannerAdDelegate>

/// 广告状态回调桥，销毁广告时清空。
@property (nonatomic, strong, nullable) ATBannerAdStatusBridge * adStatusBridge;


@end

NS_ASSUME_NONNULL_END
