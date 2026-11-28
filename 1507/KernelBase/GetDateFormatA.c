/*
 * XREFs of GetDateFormatA @ 0x180070F50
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
int __stdcall GetDateFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCSTR lpFormat,
        LPSTR lpDateStr,
        int cchDate)
{
  _DWORD *ACPFromLocale; // r14
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  ACPFromLocale = (_DWORD *)NlsGetACPFromLocale(*(__int64 *)&Locale, dwFlags);
  if ( !ACPFromLocale || cchDate < 0 || !lpDateStr && cchDate )
  {
    v12 = 87;
LABEL_10:
    SetLastError_0(v12);
    return 0;
  }
  if ( ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
    || (dwFlags & 0x3FFFFF80) != 0
    || (dwFlags & 0x30) != 0 && (unsigned int)(*ACPFromLocale - 1255) > 1 )
  {
    v12 = 1004;
    goto LABEL_10;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetDateFormatAWorker(ACPFromLocale, Locale, dwFlags, lpDate, lpFormat, lpDateStr, cchDate);
  if ( (unsigned int)(cchDate - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_10;
  }
  if ( lpDateStr && cchDate >= 11 )
  {
    if ( !lpDate )
    {
      GetLocalTime(&SystemTime);
      lpDate = &SystemTime;
    }
    StringCchPrintfA(lpDateStr, cchDate, "%04d-%02d-%02d", lpDate->wYear, lpDate->wMonth, lpDate->wDay);
  }
  return 11;
}
