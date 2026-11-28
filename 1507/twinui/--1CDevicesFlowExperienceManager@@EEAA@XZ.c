/*
 * XREFs of ??1CDevicesFlowExperienceManager@@EEAA@XZ @ 0x180254E38
 * Callers:
 *     ??_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z @ 0x180254F60 (--_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x180255B14 (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CDevicesFlowExperienceManager::~CDevicesFlowExperienceManager(CDevicesFlowExperienceManager *this)
{
  __int64 v2; // rax
  _TP_TIMER *v3; // rcx
  volatile int *v4; // rdx

  *(_QWORD *)this = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &CDevicesFlowExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CDevicesFlowExperienceManager::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 4) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 7) = &CDevicesFlowExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    *(_QWORD *)(v2 + 296) = 0LL;
  CDevicesFlowExperienceManager::_StopTimer(this);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    WaitForThreadpoolTimerCallbacks(v3, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 11, v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(this);
}
