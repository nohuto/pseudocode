/*
 * XREFs of ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z
 *     ?_LaunchApp@CSwitchController@@AEAAJAEAUActivationData@1@@Z
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@AEAUActivationData@1@@Z
 *     ?_SwitchToApp@CSwitchController@@AEAAJAEAUActivationData@1@@Z
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zzz_EventWriteTransfer
 *     McTemplateU0zzzq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchController::SwitchToAppByIdWithArguments(
        CSwitchController *this,
        wchar_t *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const struct SWITCH_TO_APP_OPTIONS *a5)
{
  const wchar_t *v6; // rsi
  const wchar_t *v9; // r9
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rcx
  int MonitorForAppSwitchWithPreference; // edi
  __int64 v13; // rdi
  struct IImmersiveApplication **v14; // r9
  CSwitchController *v15; // rcx
  int v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+38h] [rbp-38h] BYREF
  HWND__ v19[4]; // [rsp+48h] [rbp-28h] BYREF
  char v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF

  v6 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v9 = a3;
    if ( !a3 )
    {
      v9 = &pvData;
    }
    McTemplateU0zzz_EventWriteTransfer((__int64)this, (__int64)a2, a2, v9, a4);
  }
  v10 = (volatile signed __int32 *)((char *)this - 88);
  v11 = 1LL;
  MonitorForAppSwitchWithPreference = 0;
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4) > 1 )
  {
    _InterlockedAdd(v10 + 27, 1u);
    MonitorForAppSwitchWithPreference = -2147019873;
  }
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    v18 = 0LL;
    *(_OWORD *)&v19[0].unused = 0LL;
    v20 = 0;
    v21 = 0LL;
    v17 = *((_DWORD *)a5 + 6);
    v13 = *((_QWORD *)a5 + 5);
    if ( v13 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*((_QWORD *)a5 + 5));
      v21 = v13;
    }
    if ( *((_QWORD *)a5 + 4) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19[2].unused);
      CallerIdentity::FindApplication(
        *((__int64 (__fastcall ****)(CallerIdentity *, GUID *, __int64 *))this - 9),
        *((struct IUnknown **)a5 + 4),
        &v19[2].unused,
        v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          (__int64 (__fastcall ****)(CallerIdentity *, GUID *, __int64 *))this - 11,
                                          *(_BYTE **)a5,
                                          *((_DWORD *)a5 + 2),
                                          (struct IUnknown *)a2,
                                          (struct IImmersiveMonitor **)&v18);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      MonitorForAppSwitchWithPreference = CSwitchController::_PrepareAppForActivation(
                                            (__int64)this - 88,
                                            a2,
                                            (__int64)v6,
                                            a4,
                                            *((_DWORD *)a5 + 3),
                                            (__int64)&v17);
      if ( MonitorForAppSwitchWithPreference >= 0 )
      {
        MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                              (IUnknown **)this - 11,
                                              (struct CSwitchController::ActivationData *)&v17);
        if ( MonitorForAppSwitchWithPreference >= 0 )
        {
          MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                                v15,
                                                (struct CSwitchController::ActivationData *)&v17);
        }
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19[2].unused);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19[0].unused);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18 + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !v6 )
    {
      v6 = &pvData;
    }
    McTemplateU0zzzq_EventWriteTransfer(v11, (__int64)a2, a2, v6, a4, MonitorForAppSwitchWithPreference);
  }
  if ( this != (CSwitchController *)88 && _InterlockedExchangeAdd(v10 + 26, 0xFFFFFFFF) == 1 )
  {
    *((_DWORD *)v10 + 27) = 0;
  }
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
