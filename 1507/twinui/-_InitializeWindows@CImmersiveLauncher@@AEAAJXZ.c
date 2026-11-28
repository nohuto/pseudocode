/*
 * XREFs of ?_InitializeWindows@CImmersiveLauncher@@AEAAJXZ @ 0x18028A530
 * Callers:
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z @ 0x18011218C (-LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CImmersiveLauncherApps_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18028D660 (-CImmersiveLauncherApps_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_InitializeWindows(CImmersiveLauncher *this)
{
  __int64 v1; // rdi
  char *v3; // r14
  const struct _GUID *v4; // rcx
  volatile int *v5; // rdx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, CStartMenuApps **); // rdi
  volatile int *v7; // rdx
  __int64 v8; // rdi
  int Instance; // [rsp+20h] [rbp-40h] BYREF
  CStartMenuApps *v11; // [rsp+28h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 16);
  v13 = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v1 + 56LL))(v1, 6LL, &v13);
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
  {
    v3 = (char *)this + 216;
    *((_BYTE *)this + 240) = HIDWORD(v13) - DWORD1(v13) > DWORD2(v13) - (int)v13;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 27);
    Instance = CImmersiveLauncherApps_CreateInstance(v4, (void **)this + 27);
    if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
    {
      v11 = 0LL;
      v6 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CStartMenuApps **))v3;
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v11, v5);
      Instance = (**v6)(v6, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v11);
      if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
      {
        Instance = (*(__int64 (__fastcall **)(CStartMenuApps *, CImmersiveLauncher *))(*(_QWORD *)v11 + 24LL))(
                     v11,
                     this);
        if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
        {
          v8 = *(_QWORD *)v3;
          v12 = v13;
          Instance = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 40LL))(v8, &v12);
          CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance);
        }
      }
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v11, v7);
    }
  }
  return (unsigned int)Instance;
}
