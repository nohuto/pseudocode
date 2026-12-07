/*
 * XREFs of ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z
 * Callees:
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEA_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall GetVersionFromPackageFullName(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // [rsp+48h] [rbp+20h] BYREF

  *a2 = 0;
  v4 = 0LL;
  result = GetVersionFromPackageFullName(a1, &v4);
  if ( (int)result >= 0 )
  {
    return StringCchPrintfW(a2, 260LL, L"%I64d", v4);
  }
  return result;
}
