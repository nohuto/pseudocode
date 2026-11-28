/*
 * XREFs of GetCalendarInfoEx @ 0x18000D100
 * Callers:
 *     <none>
 * Callees:
 *     GetCalendarInfoWorker @ 0x18000D178 (GetCalendarInfoWorker.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 */

int __stdcall GetCalendarInfoEx(
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  __int64 NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName);
  if ( NamedLocaleHashNode && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker(
             NamedLocaleHashNode,
             Calendar,
             NamedLocaleHashNode,
             CalType,
             (__int64)lpCalData,
             cchData,
             (__int64)lpValue);
  SetLastError_0(0x57u);
  return 0;
}
