/*
 * XREFs of ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x180526C20
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180523300 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18052392C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEA_K@Z @ 0x180526C6C (-GetVersionFromPackageFullName@@YAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall GetVersionFromPackageFullName(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // [rsp+48h] [rbp+20h] BYREF

  *a2 = 0;
  result = GetVersionFromPackageFullName(a1, &v4);
  if ( (int)result >= 0 )
    return StringCchPrintfW(a2, 260LL, L"%I64d", v4);
  return result;
}
