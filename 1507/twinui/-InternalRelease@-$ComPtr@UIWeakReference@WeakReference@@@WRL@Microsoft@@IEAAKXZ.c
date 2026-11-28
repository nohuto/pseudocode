/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABB58
 * Callers:
 *     ??_GCGridTelemetryController@@UEAAPEAXI@Z @ 0x180097330 (--_GCGridTelemetryController@@UEAAPEAXI@Z.c)
 *     ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x1800976E0 (-Destroy@CMultitaskingViewControllerBase@@UEAAXXZ.c)
 *     ??1CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800976F0 (--1CMultitaskingViewControllerBase@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@@Z @ 0x18009A214 (-RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultita.c)
 *     ??1CMultitaskingViewFrame@@UEAA@XZ @ 0x18009AB44 (--1CMultitaskingViewFrame@@UEAA@XZ.c)
 *     ??1AltEscHotkeyHandler@@MEAA@XZ @ 0x1800ABA88 (--1AltEscHotkeyHandler@@MEAA@XZ.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800ABBA4 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ??_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z @ 0x1800ACC80 (--_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z.c)
 *     ?RegisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x180382010 (-RegisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakRefer.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803820E4 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x180382150 (-UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakRef.c)
 *     ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x180383F00 (--_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18038CD74 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x18038CE70 (-BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z.c)
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18038EAC0 (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VAccessibleElementBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803A0620 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VAccessibleElementBase@@VNil@Details@.c)
 *     ??_ECScrollButtonContainer@@UEAAPEAXI@Z @ 0x1803A3A90 (--_ECScrollButtonContainer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008A3D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(
        _DWORD **a1,
        volatile int *a2)
{
  _DWORD *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(_DWORD *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return v4(v2);
  }
  return result;
}
