/*
 * XREFs of ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x180029FD0
 * Callers:
 *     ?_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ @ 0x18002858C (-_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ.c)
 * Callees:
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x18002A00C (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetRegisteredApps(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r10

  v7 = a3;
  LOBYTE(a3) = a4 != 0;
  return GetRegisteredLockscreenApps(a2, v7, a3, a5, a6, a7);
}
