/*
 * XREFs of ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18002A358
 * Callers:
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x18002A00C (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180523300 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x1805241C0 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180524CB8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180527B88 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x180035950 (SHGetUserSid.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall ValidateParams(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int8 v3; // bl
  unsigned int v4; // r10d
  __int64 v7; // r9

  v3 = a1;
  *a3 = 0LL;
  v4 = -2147024809;
  if ( ((unsigned __int8)a1 & (unsigned __int8)(a1 - 1) & 1) == 0 && (a1 & 1) != 0
    || (LOBYTE(a1) = ((unsigned __int8)a1 & (unsigned __int8)((a1 & 0xFE) - 1) & 2) == 0,
        ((unsigned __int8)a1 & ((v3 & 2) != 0)) != 0)
    || (LOBYTE(a1) = (v3 & (unsigned __int8)((v3 & 0xF0) - 1) & 0x10) == 0,
        ((unsigned __int8)a1 & ((v3 & 0x10) != 0)) != 0) )
  {
    if ( a2 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)(a2 + 2 * v7) );
      return (unsigned int)_AllocStringWorker<CTLocalAllocPolicy>(a1, a2, a2);
    }
    else
    {
      return (unsigned int)SHGetUserSid(a1, a3);
    }
  }
  return v4;
}
