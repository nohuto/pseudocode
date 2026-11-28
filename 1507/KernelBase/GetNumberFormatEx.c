/*
 * XREFs of GetNumberFormatEx @ 0x180056D30
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     GetNumberFormatWorker @ 0x180056DB4 (GetNumberFormatWorker.c)
 */

int __stdcall GetNumberFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const NUMBERFMTW *lpFormat,
        LPWSTR lpNumberStr,
        int cchNumber)
{
  int v7; // edi
  _QWORD *NamedLocaleHashNode; // rax

  v7 = (int)lpFormat;
  NamedLocaleHashNode = GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
  if ( NamedLocaleHashNode && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return GetNumberFormatWorker(
             (_DWORD)NamedLocaleHashNode,
             dwFlags,
             (_DWORD)lpValue,
             v7,
             (__int64)lpNumberStr,
             cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
