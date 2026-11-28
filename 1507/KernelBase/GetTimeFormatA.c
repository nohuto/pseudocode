/*
 * XREFs of GetTimeFormatA @ 0x1800748D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsGetACPFromLocale @ 0x180019020 (NlsGetACPFromLocale.c)
 *     GetLocalTime @ 0x1800532D0 (GetLocalTime.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180076B04 (IsGetTimeFormatAWorkerPresent.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18009CCBC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall GetTimeFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCSTR lpFormat,
        LPSTR lpTimeStr,
        int cchTime)
{
  __int64 ACPFromLocale; // r15
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  ACPFromLocale = NlsGetACPFromLocale(*(__int64 *)&Locale, dwFlags);
  if ( !ACPFromLocale || cchTime < 0 || !lpTimeStr && cchTime )
  {
    v12 = 87;
LABEL_11:
    SetLastError_0(v12);
    return 0;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetTimeFormatAWorker(ACPFromLocale, Locale, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
  if ( (unsigned int)(cchTime - 1) <= 7 )
  {
    v12 = 122;
    goto LABEL_11;
  }
  if ( lpTimeStr && cchTime >= 9 )
  {
    if ( !lpTime )
    {
      GetLocalTime(&SystemTime);
      lpTime = &SystemTime;
    }
    StringCchPrintfA(lpTimeStr, cchTime, "%02d:%02d:%02d", lpTime->wHour, lpTime->wMinute, lpTime->wSecond);
  }
  return 9;
}
