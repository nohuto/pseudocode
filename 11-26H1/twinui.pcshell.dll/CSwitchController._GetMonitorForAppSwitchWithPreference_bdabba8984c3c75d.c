/*
 * XREFs of ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z
 * Callers:
 *     ?GetInitialAppRect@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEBGW4ACTIVATION_MONITOR_PREFERENCE@@PEAUtagRECT@@@Z
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z
 * Callees:
 *     ?_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z
 *     ?_GetValidDefaultMonitor@CSwitchController@@AEAAJW4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveMonitor@@PEAPEAU3@PEA_N@Z
 *     ?CopyTo@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSwitchController::_GetMonitorForAppSwitchWithPreference(
        __int64 (__fastcall ****a1)(CallerIdentity *, GUID *, __int64 *),
        _BYTE *a2,
        int a3,
        struct IUnknown *a4,
        struct IImmersiveMonitor **a5)
{
  struct IImmersiveMonitor **v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int MonitorForAppSwitch; // eax
  unsigned int v13; // ebx
  struct IImmersiveMonitor *v14; // rcx
  struct IImmersiveMonitor *v16[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = a5;
  *a5 = 0LL;
  LOBYTE(a5) = 0;
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  if ( (int)CSwitchController::_GetValidDefaultMonitor(v10, a3, a2, v16, &a5) >= 0 && (_BYTE)a5 )
  {
    MonitorForAppSwitch = Microsoft::WRL::ComPtr<IImmersiveMonitor>::CopyTo(v16, v11, (__int64)v9);
  }
  else
  {
    MonitorForAppSwitch = CSwitchController::_GetMonitorForAppSwitch(a1, v16[0], a4, v9);
  }
  v13 = MonitorForAppSwitch;
  v14 = v16[0];
  if ( v16[0] )
  {
    v16[0] = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v13;
}
