/*
 * XREFs of GetTimeFormatInternal @ 0x180064B5C
 * Callers:
 *     GetTimeFormatEx @ 0x180064AC0 (GetTimeFormatEx.c)
 *     GetTimeFormatW @ 0x180064B10 (GetTimeFormatW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetLocalTime @ 0x1800532D0 (GetLocalTime.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180076B04 (IsGetTimeFormatAWorkerPresent.c)
 *     StringCchPrintfW @ 0x1800A53FC (StringCchPrintfW.c)
 */

__int64 __fastcall GetTimeFormatInternal(
        __int64 a1,
        int a2,
        _SYSTEMTIME *p_SystemTime,
        _WORD *a4,
        STRSAFE_LPWSTR pszDest,
        int a6)
{
  DWORD v11; // ecx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !pszDest && a6 || a4 && (int)NlsStrLenW(a4) >= 256 )
  {
    v11 = 87;
LABEL_24:
    SetLastError_0(v11);
    return 0LL;
  }
  if ( (a2 & 0x3FFFFFF0) != 0 || a4 && a2 < 0 )
  {
    v11 = 1004;
    goto LABEL_24;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetTimeFormatWWorker(a1, (unsigned int)a2, p_SystemTime, a4, pszDest, a6);
  if ( (unsigned int)(a6 - 1) <= 7 )
  {
    v11 = 122;
    goto LABEL_24;
  }
  if ( pszDest && a6 >= 9 )
  {
    if ( !p_SystemTime )
    {
      GetLocalTime(&SystemTime);
      p_SystemTime = &SystemTime;
    }
    StringCchPrintfW(pszDest, a6, L"%02d:%02d:%02d", p_SystemTime->wHour, p_SystemTime->wMinute, p_SystemTime->wSecond);
  }
  return 9LL;
}
