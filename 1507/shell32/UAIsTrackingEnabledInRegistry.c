/*
 * XREFs of UAIsTrackingEnabledInRegistry @ 0x18007985C
 * Callers:
 *     ?GetUASettings@@YAXXZ @ 0x18007977C (-GetUASettings@@YAXXZ.c)
 *     ?_FindNewestApp@CAppEnumerator@@AEAAXXZ @ 0x1800FAE78 (-_FindNewestApp@CAppEnumerator@@AEAAXXZ.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800FBB2C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x1804C5100 (-UpdateLoggerState@CUserAssist@@UEAAJI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UAIsTrackingEnabledInRegistry(PCWSTR pwszValue)
{
  unsigned int v1; // ebx
  int v3; // [rsp+48h] [rbp+10h] BYREF
  DWORD v4; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          pwszValue,
          24,
          0LL,
          &v3,
          &v4) )
    return v3 != 0;
  return v1;
}
