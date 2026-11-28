/*
 * XREFs of ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18052C3A8
 * Callers:
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18052C264 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetMostRecentApplication(
        IUnknown *punk,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  HRESULT Service; // edi
  HRESULT v7; // eax
  struct IImmersiveApplication *v8; // rbx
  FILETIME v9; // rdi
  FILETIME v10; // rdi
  FILETIME v11; // rax
  bool v12; // al
  FILETIME FileTime1; // [rsp+30h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-41h] BYREF
  FILETIME v16; // [rsp+40h] [rbp-39h] BYREF
  struct IImmersiveMonitor *v17; // [rsp+48h] [rbp-31h] BYREF
  struct IImmersiveApplication *v18; // [rsp+50h] [rbp-29h] BYREF
  FILETIME v19; // [rsp+58h] [rbp-21h] BYREF
  FILETIME FileTime2; // [rsp+60h] [rbp-19h] BYREF
  CImmersiveLauncherWrapper *v21; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v22[16]; // [rsp+70h] [rbp-9h] BYREF
  FILETIME v23; // [rsp+80h] [rbp+7h]

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Service = IUnknown_QueryService(
              punk,
              &IID_IRealmActivationHistory,
              &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
              &ppvOut);
  if ( Service >= 0 )
  {
    FileTime2 = 0LL;
    v7 = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 2LL, &FileTime2);
    v17 = a2;
    Service = v7;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
    if ( !v17 )
    {
      v16 = 0LL;
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 1LL, &v16);
      FileTime1 = 0LL;
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(
                    ppvOut,
                    4LL,
                    &FileTime1);
        if ( Service >= 0 && CompareFileTime(&FileTime1, &FileTime2) > 0 && CompareFileTime(&FileTime1, &v16) > 0 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
          Service = IUnknown_QueryService(
                      punk,
                      (const GUID *const)&SID_ImmersiveLauncher,
                      &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                      &ppvOut);
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            Service = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor **))(MEMORY[0] + 152LL))(0LL, &v17);
          }
          Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v21);
        }
      }
    }
    v8 = 0LL;
    v18 = 0LL;
    if ( Service >= 0 )
    {
      FileTime1 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&FileTime1);
      Service = IUnknown_QueryService(
                  punk,
                  (const GUID *const)&SID_IImmersiveMonitorService,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  (void **)&FileTime1);
      if ( Service >= 0 )
      {
        v16 = 0LL;
        v9 = FileTime1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        Service = (*(__int64 (__fastcall **)(FILETIME, _QWORD, GUID *, GUID *, FILETIME *))(**(_QWORD **)&v9 + 72LL))(
                    v9,
                    0LL,
                    &IID_IImmersiveWindowManager,
                    &GUID_611aa8fe_b694_4129_86af_2c2553fff785,
                    &v16);
        if ( Service >= 0 )
        {
          v10 = v16;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
          Service = (*(__int64 (__fastcall **)(FILETIME, struct IImmersiveMonitor *, struct IImmersiveApplication **))(**(_QWORD **)&v10 + 32LL))(
                      v10,
                      v17,
                      &v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&FileTime1);
      v8 = v18;
    }
    v19 = 0LL;
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _BYTE *))(*(_QWORD *)v8 + 80LL))(v8, v22);
      v11 = v19;
      if ( Service >= 0 )
        v11 = v23;
      v19 = v11;
    }
    v12 = CompareFileTime(&FileTime2, &v19) > 0;
    if ( Service >= 0 )
    {
      if ( v12 && v17 )
        Service = -2147019873;
      if ( Service >= 0 )
      {
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
        Service = 0;
        *a3 = v18;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
