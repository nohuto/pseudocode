/*
 * XREFs of ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18039600C
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180394480 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1803955D0 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 * Callees:
 *     ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x180392EF8 (-CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int8 a4)
{
  unsigned int v5; // ebp
  unsigned int v6; // ebx
  int v8; // esi
  LPVOID v9; // r14
  __int64 v10; // r8
  struct IWpnRegistrationEndpoint *v12; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v13; // [rsp+60h] [rbp+8h] BYREF

  v5 = a4;
  v6 = 0;
  v13 = 0LL;
  v12 = 0LL;
  v8 = CreatePushNotificationsHelpers(&v13, &v12);
  if ( v8 >= 0 )
  {
    v9 = v13;
    if ( a2 == 1 )
    {
      v10 = 16LL;
    }
    else if ( a2 == 2 )
    {
      v10 = 32LL;
    }
    else
    {
      if ( a2 == 16 )
        v6 = 32;
      v10 = v6;
    }
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, a3, v10, v5);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
    (*(void (__fastcall **)(struct IWpnRegistrationEndpoint *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
