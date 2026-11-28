/*
 * XREFs of ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180551914
 * Callers:
 *     ?IsLockScreenCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x18054FEA0 (-IsLockScreenCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180551F08 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x180551528 (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapa.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1805542D8 (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180554440 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
        CLockScreenApplicationManagerBase *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        struct IBackgroundTaskCapability *a5)
{
  struct IBackgroundTaskCapability *v5; // rdi
  HRESULT BackgroundTaskCapability; // esi
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v5 = a5;
  *(_DWORD *)a5 = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(a1, &a5);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( a3 )
    {
      BackgroundTaskCapability = IsAppLockScreenCapable(a3, a5, a4, v5);
    }
    else
    {
      BackgroundTaskCapability = SHCreateItemInKnownFolder(
                                   &FOLDERID_AppsFolder,
                                   0x4000u,
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &ppv);
      if ( BackgroundTaskCapability >= 0 )
      {
        BackgroundTaskCapability = IsAppLockScreenCapable(ppv, a5, a4, v5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)a5 + 16LL))(a5);
  }
  return (unsigned int)BackgroundTaskCapability;
}
