/*
 * XREFs of CAutoplayKnownDevices_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayKnownDevices_CreateInstance(__int64 a1, __int64 a2, __int64 a3)
{
  return QuerySourceCreateFromKey(
           -2147483647LL,
           (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           a2,
           a3);
}
