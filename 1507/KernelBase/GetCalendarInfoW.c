/*
 * XREFs of GetCalendarInfoW @ 0x180070BD0
 * Callers:
 *     <none>
 * Callees:
 *     GetCalendarInfoWorker @ 0x18000D178 (GetCalendarInfoWorker.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 */

int __stdcall GetCalendarInfoW(
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  __int64 v9; // r8
  int *v10; // r10
  LCID v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = Locale;
  v10 = NlsValidateLocale((int *)&v12, 0);
  if ( v10 && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker((__int64)v10, Calendar, v9, CalType, lpCalData, cchData, lpValue);
  SetLastError_0(0x57u);
  return 0;
}
