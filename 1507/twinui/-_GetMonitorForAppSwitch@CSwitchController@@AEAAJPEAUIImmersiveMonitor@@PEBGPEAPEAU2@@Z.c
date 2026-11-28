/*
 * XREFs of ?_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z @ 0x180050134
 * Callers:
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x18005008C (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 * Callees:
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z @ 0x1800750B0 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchController::_GetMonitorForAppSwitch(
        CallerIdentity **this,
        struct IImmersiveMonitor *a2,
        struct IUnknown *a3,
        struct IImmersiveMonitor **a4)
{
  struct IObjectArray **v8; // r9
  HRESULT v9; // ebx
  struct IImmersiveMonitor *v10; // rax
  unsigned int v12; // esi
  __int64 v13; // rdi
  __int64 v14; // rdi
  void *v15; // rdi
  struct IImmersiveMonitor *v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 v18[8]; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+30h] BYREF
  int v20; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  *(_QWORD *)v18 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v18);
  if ( (int)CallerIdentity::FindAllApplicationsByAppID(this[1], a3, v18, v8) >= 0 )
  {
    v12 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)v18 + 24LL))(*(_QWORD *)v18, &ppvOut);
    if ( v9 >= 0 )
    {
      while ( v12 < (unsigned int)ppvOut )
      {
        v17 = 0LL;
        v13 = *(_QWORD *)v18;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
               v13,
               v12,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v17);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 64LL))(v17, &v20);
          if ( v9 >= 0 )
          {
            if ( v20 )
            {
              v14 = v17;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
              v9 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v14 + 232LL))(v14, &v16);
              if ( v9 >= 0 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
                break;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
        ++v12;
        if ( v9 < 0 )
          break;
      }
      if ( v9 >= 0 && v16 )
      {
LABEL_20:
        if ( v9 < 0 )
          goto LABEL_5;
        goto LABEL_4;
      }
    }
  }
  if ( !a2 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    v9 = IUnknown_QueryService(
           (IUnknown *)this[1],
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut);
    if ( v9 >= 0 )
    {
      v15 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v9 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v15 + 72LL))(
             v15,
             0LL,
             &IID_IImmersiveMonitor,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v16);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(&v16, a2);
  v9 = 0;
LABEL_4:
  v10 = v16;
  v16 = 0LL;
  *a4 = v10;
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v9;
}
