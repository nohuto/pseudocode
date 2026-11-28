/*
 * XREFs of GetNumberFormatW @ 0x180056500
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetNumberFormatWorker @ 0x180056DB4 (GetNumberFormatWorker.c)
 */

int __stdcall GetNumberFormatW(
        LCID Locale,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const NUMBERFMTW *lpFormat,
        LPWSTR lpNumberStr,
        int cchNumber)
{
  int v7; // edi
  int *v9; // rax
  LCID v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = Locale;
  v7 = (int)lpFormat;
  v9 = NlsValidateLocale((int *)&v11, 0);
  if ( v9 && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return GetNumberFormatWorker((_DWORD)v9, dwFlags, (_DWORD)lpValue, v7, (__int64)lpNumberStr, cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
