/*
 * XREFs of ??1CAllUpViewHost@@UEAA@XZ @ 0x180383C98
 * Callers:
 *     ??_ECAllUpViewHost@@UEAAPEAXI@Z @ 0x180383FD0 (--_ECAllUpViewHost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x18009743C (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18009E9C0 (-Unregister@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotificatio.c)
 *     ?InternalRelease@?$ComPtr@VMonitorEventRegistration@?A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ @ 0x18009EB64 (-InternalRelease@-$ComPtr@VMonitorEventRegistration@-A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AD648 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 *     ?InternalRelease@?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD76C (-InternalRelease@-$ComPtr@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificati.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ADB6C (-InternalRelease@-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAXXZ @ 0x180385858 (-RemoveAll@-$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMonitorFrame@@@@V-$CS.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1804117E8 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 *     ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1804A59D4 (-Unregister@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicati.c)
 */

void __fastcall CAllUpViewHost::~CAllUpViewHost(CAllUpViewHost *this)
{
  __int64 v2; // rax
  volatile int *v3; // rdx
  volatile int *v4; // rdx

  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((char *)this + 1448);
  EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister((char *)this + 1424);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 179);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 176);
  v2 = *((_QWORD *)this + 175);
  if ( v2 )
    *(_QWORD *)(v2 + 16) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 175);
  EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister((__int64)this + 256);
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::InternalRelease((__int64 *)this + 33);
  CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::RemoveAll((char *)this + 224);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 26, v3);
  Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease((CPPIAllUpViewController **)this + 25, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 22);
  *((_DWORD *)this + 43) = -1073741823;
  EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Unregister((__int64)this + 96);
  Microsoft::WRL::ComPtr<`anonymous namespace'::MonitorEventRegistration>::InternalRelease((ApplicationViewCollectionRegistration **)this + 13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease((MultitaskingData **)this + 9);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
