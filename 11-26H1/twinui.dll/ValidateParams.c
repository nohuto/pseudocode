/*
 * XREFs of ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 * Callers:
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 *     SHGetUserSid
 */

__int64 __fastcall ValidateParams(__int64 a1, const unsigned __int16 *a2, LPWSTR *a3)
{
  int v5; // edi
  unsigned __int64 v6; // rbx

  *a3 = 0LL;
  v5 = -2147024809;
  if ( (a1 & 1) != 0 && ((unsigned __int8)a1 & (unsigned __int8)(a1 - 1) & 1) == 0
    || (a1 & 2) != 0 && ((unsigned __int8)a1 & (unsigned __int8)((a1 & 0xFE) - 1) & 2) == 0
    || (a1 & 0x10) != 0 && ((unsigned __int8)a1 & (unsigned __int8)((a1 & 0xF0) - 1) & 0x10) == 0 )
  {
    if ( a2 )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( a2[v6] );
      if ( v6 + 1 < v6 )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0LL, v6 + 1, a3);
        if ( v5 >= 0 )
        {
          StringCchCopyNExW((char *)*a3, v6 + 1, a2, v6);
        }
      }
    }
    else
    {
      return (unsigned int)SHGetUserSid((void *)a1, a3, (DWORD)a3);
    }
  }
  return (unsigned int)v5;
}
