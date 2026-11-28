/*
 * XREFs of ??1CGITRegistrationList@@QEAA@XZ @ 0x180107B18
 * Callers:
 *     ??_GShellTargetingTracker@@UEAAPEAXI@Z @ 0x1800FB010 (--_GShellTargetingTracker@@UEAAPEAXI@Z.c)
 *     ??_ECPerMonitorDesktopVisibilityService@@UEAAPEAXI@Z @ 0x180106DAC (--_ECPerMonitorDesktopVisibilityService@@UEAAPEAXI@Z.c)
 *     ??1FullScreenPositioner@@UEAA@XZ @ 0x180106E04 (--1FullScreenPositioner@@UEAA@XZ.c)
 *     ??1CFullScreenManager@@UEAA@XZ @ 0x180107418 (--1CFullScreenManager@@UEAA@XZ.c)
 *     ??1CAppCrusher@@UEAA@XZ @ 0x180107940 (--1CAppCrusher@@UEAA@XZ.c)
 *     ??_EMultitaskingViewVisibilityService@@UEAAPEAXI@Z @ 0x180107A50 (--_EMultitaskingViewVisibilityService@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopAnimationSyncNotifications@@UEAAPEAXI@Z @ 0x180107AA0 (--_EVirtualDesktopAnimationSyncNotifications@@UEAAPEAXI@Z.c)
 *     ??_GCApplicationTargetingTracker@@UEAAPEAXI@Z @ 0x180107B40 (--_GCApplicationTargetingTracker@@UEAAPEAXI@Z.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x180110C60 (--1CInputHostLayout@@MEAA@XZ.c)
 *     _FullScreenPositioner::FullScreenPositioner_::_1_::dtor$7 @ 0x180163484 (_FullScreenPositioner--FullScreenPositioner_--_1_--dtor$7.c)
 *     _FullScreenPositioner::_FullScreenPositioner_::_1_::dtor$7 @ 0x1801637D2 (_FullScreenPositioner--_FullScreenPositioner_--_1_--dtor$7.c)
 *     ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z @ 0x18020448C (--_GCCompatibilityPolicyManager@@UEAAPEAXI@Z.c)
 *     ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x180383F00 (--_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z.c)
 *     ??_EApplicationViewFilteredCollection@@UEAAPEAXI@Z @ 0x1804A4ED0 (--_EApplicationViewFilteredCollection@@UEAAPEAXI@Z.c)
 *     ??1TabletModePositionerManager@@UEAA@XZ @ 0x1804BBCA4 (--1TabletModePositionerManager@@UEAA@XZ.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x1804E0E58 (--1TabletModeController@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804EBF90 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarde.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180057070 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

void __fastcall CGITRegistrationList::~CGITRegistrationList(CGITRegistrationList *this, volatile int *a2)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll(
    (__int64)this + 16,
    a2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
