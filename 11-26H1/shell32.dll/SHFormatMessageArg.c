/*
 * XREFs of SHFormatMessageArg
 * Callers:
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z
 *     ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromLastError
 */

signed int SHFormatMessageArg(DWORD a1, const void *a2, DWORD a3, DWORD a4, WCHAR *a5, DWORD nSize, ...)
{
  va_list v7; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, nSize);
  va_copy(v7, va);
  if ( FormatMessageW(a1, a2, a3, a4, a5, nSize, &v7) )
  {
    return 0;
  }
  else
  {
    return ResultFromLastError();
  }
}
