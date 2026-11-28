/*
 * XREFs of ??1CImmersiveSessionIdleDetector@@UEAA@XZ @ 0x18036DEAC
 * Callers:
 *     ??_GCImmersiveSessionIdleDetector@@UEAAPEAXI@Z @ 0x18036DF44 (--_GCImmersiveSessionIdleDetector@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAA@XZ @ 0x1800FED0C (--1-$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V-$CTContainer_PolicyRele.c)
 */

void __fastcall CImmersiveSessionIdleDetector::~CImmersiveSessionIdleDetector(CImmersiveSessionIdleDetector *this)
{
  CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>::~CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>((_QWORD *)this + 16);
  *((_DWORD *)this + 27) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
