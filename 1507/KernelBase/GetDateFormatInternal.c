/*
 * XREFs of GetDateFormatInternal @ 0x18005E184
 * Callers:
 *     GetDateFormatEx @ 0x18005E090 (GetDateFormatEx.c)
 *     GetDateFormatW @ 0x18005E120 (GetDateFormatW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetLocalTime @ 0x1800532D0 (GetLocalTime.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180076B04 (IsGetTimeFormatAWorkerPresent.c)
 *     StringCchPrintfW @ 0x1800A53FC (StringCchPrintfW.c)
 */

__int64 __fastcall GetDateFormatInternal(
        __int64 a1,
        unsigned int a2,
        _SYSTEMTIME *p_SystemTime,
        _WORD *a4,
        STRSAFE_LPWSTR pszDest,
        int a6,
        int a7)
{
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !pszDest && a6 || a4 && (int)NlsStrLenW(a4) >= 256 )
  {
    v12 = 87;
    goto LABEL_23;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF0) - 1) & 0x70) != 0
    || (a2 & 0x3FFFFF80) != 0
    || a4 && (a2 & 0x8000000B) != 0 )
  {
    v12 = 1004;
LABEL_23:
    SetLastError_0(v12);
    return 0LL;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetDateFormatWWorker(a1, a2, p_SystemTime, a4, pszDest, a6, a7);
  if ( (unsigned int)(a6 - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_23;
  }
  if ( pszDest && a6 >= 11 )
  {
    if ( !p_SystemTime )
    {
      GetLocalTime(&SystemTime);
      p_SystemTime = &SystemTime;
    }
    StringCchPrintfW(pszDest, a6, L"%04d-%02d-%02d", p_SystemTime->wYear, p_SystemTime->wMonth, p_SystemTime->wDay);
  }
  return 11LL;
}
