/*
 * XREFs of ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18056F750
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z @ 0x18056F32C (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CScreenShooter::_IsCapturable(HWND a1, struct IUnknown *a2)
{
  char v3; // r14
  __int64 v4; // rcx
  void *v5; // rdi
  BOOL v6; // eax
  unsigned int v7; // r15d
  void *v8; // rdi
  int v10; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  void *v13; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  void *v16; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+48h] BYREF
  BOOL pfProtected; // [rsp+A0h] [rbp+50h] BYREF
  BOOL i; // [rsp+A8h] [rbp+58h] BYREF

  pfProtected = 0;
  DRMIsWindowProtected(a1, &pfProtected);
  ppvOut = 0LL;
  v3 = 1;
  if ( !a2
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut),
        IUnknown_QueryService(
          a2,
          (const GUID *const)&SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &ppvOut) < 0)
    || (v17 = 0, (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v17) < 0) )
  {
LABEL_25:
    if ( pfProtected )
      v3 = 0;
    goto LABEL_27;
  }
  if ( (unsigned int)WinSqmIsOptedIn(v4) && v17 > 1 )
    WinSqmIncrementDWORD(0LL, 11122LL, 1LL);
  if ( pfProtected )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_GlobalDesktopVisibilityService,
           &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
           &v16) >= 0 )
    {
      v15 = 0LL;
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v13);
      if ( IUnknown_QueryService(
             a2,
             (const GUID *const)&SID_ImmersiveLauncher,
             &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
             &v13) >= 0 )
      {
        v10 = 0;
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 80LL))(v13, &v10) >= 0 )
        {
          if ( v10 )
          {
            v5 = v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v5 + 152LL))(v5, &v15);
          }
        }
      }
      v6 = 0;
      v7 = 0;
      for ( i = 0; v7 < v17; ++v7 )
      {
        if ( v6 )
          break;
        v8 = ppvOut;
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        if ( (*(int (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, v7, &v12) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL))(v12, &v10) >= 0
          && v10
          && (!v15
           || (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 96LL))(v12, v15, &v11) >= 0 && !v11) )
        {
          (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)v16 + 24LL))(v16, v12, &i);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v6 = i;
      }
      pfProtected = v6;
      Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    goto LABEL_25;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
