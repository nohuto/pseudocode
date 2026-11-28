/*
 * XREFs of ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180125D30
 * Callers:
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x180125740 (-TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z.c)
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z @ 0x1801258F0 (-TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall ScreenShooter::_IsCapturable(ScreenShooter *this, HWND a2, struct IUnknown *a3)
{
  char v4; // r14
  BOOL v5; // eax
  unsigned int v6; // esi
  void *v7; // rbx
  int (__fastcall *v8)(void *, _QWORD, __int64 *); // rdi
  int v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  void *v13; // [rsp+38h] [rbp-8h] BYREF
  BOOL pfProtected; // [rsp+70h] [rbp+30h] BYREF
  int v15; // [rsp+74h] [rbp+34h]
  unsigned int v16; // [rsp+80h] [rbp+40h] BYREF
  BOOL i; // [rsp+88h] [rbp+48h] BYREF

  v15 = HIDWORD(this);
  pfProtected = 0;
  DRMIsWindowProtected(a2, &pfProtected);
  ppvOut = 0LL;
  v4 = 1;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           a3,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut) >= 0 )
    {
      v16 = 0;
      if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v16) >= 0 )
      {
        if ( !pfProtected )
          goto LABEL_17;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        if ( IUnknown_QueryService(
               a3,
               (const GUID *const)&SID_GlobalDesktopVisibilityService,
               &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
               &v13) >= 0 )
        {
          v5 = 0;
          v6 = 0;
          for ( i = 0; v6 < v16; ++v6 )
          {
            if ( v5 )
              break;
            v7 = ppvOut;
            v11 = 0LL;
            v8 = *(int (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)ppvOut + 40LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
            if ( v8(v7, v6, &v11) >= 0 )
            {
              v10 = 0;
              if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 48LL))(v11, &v10) >= 0 )
              {
                if ( v10 )
                  (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)v13 + 24LL))(v13, v11, &i);
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
            v5 = i;
          }
          pfProtected = v5;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      }
    }
  }
  if ( pfProtected )
    v4 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return v4;
}
