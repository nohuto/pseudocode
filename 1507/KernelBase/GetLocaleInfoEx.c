/*
 * XREFs of GetLocaleInfoEx @ 0x1800229D0
 * Callers:
 *     NlsUpdateSystemLocale @ 0x18009E970 (NlsUpdateSystemLocale.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 */

int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _QWORD *NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
  if ( NamedLocaleHashNode && cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper((__int64)NamedLocaleHashNode, LCType, lpLCData, cchData);
  SetLastError_0(0x57u);
  return 0;
}
