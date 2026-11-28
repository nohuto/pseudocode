/*
 * XREFs of GetDateFormatW @ 0x18005E120
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetDateFormatInternal @ 0x18005E184 (GetDateFormatInternal.c)
 */

int __stdcall GetDateFormatW(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCWSTR lpFormat,
        LPWSTR lpDateStr,
        int cchDate)
{
  int v7; // ebx
  int v8; // edi
  int v9; // eax
  LCID v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = Locale;
  v7 = (int)lpFormat;
  v8 = (int)lpDate;
  v9 = (unsigned int)NlsValidateLocale((int *)&v11, 0);
  return GetDateFormatInternal(v9, dwFlags, v8, v7, lpDateStr, cchDate, 0);
}
