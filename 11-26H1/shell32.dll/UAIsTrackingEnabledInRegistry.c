/*
 * XREFs of ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z
 * Callers:
 *     ?GetUASettings@@YAXXZ
 *     ?OpenRunDlgMRU@@YAPEAXXZ
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall UAIsTrackingEnabledInRegistry(PCWSTR pwszValue)
{
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h] BYREF
  DWORD v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          pwszValue,
          24,
          0LL,
          &v3,
          &v4) )
  {
    return v3 != 0;
  }
  return v1;
}
