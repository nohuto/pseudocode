/*
 * XREFs of ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x1801E084C
 * Callers:
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x1801B099C (--0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _vsnprintf_s @ 0x1802ABD34 (_vsnprintf_s.c)
 */

__int64 wil::details::StringCchPrintfA(wil::details *this, char *a2, const char *a3, const char *a4, ...)
{
  __int64 result; // rax
  char *v6; // rbx
  int v7; // eax
  char *v8; // rcx
  const char *ArgList; // [rsp+78h] [rbp+20h] BYREF

  ArgList = a4;
  if ( !a2 )
    return 2147942487LL;
  if ( (unsigned __int64)a2 <= 0x7FFFFFFF )
  {
    v6 = a2 - 1;
    v7 = vsnprintf_s((char *const)this, (const size_t)a2, (const size_t)(a2 - 1), a3, (va_list)&ArgList);
    if ( v7 < 0 || (v8 = (char *)v7, v7 > (unsigned __int64)v6) )
    {
      *((_BYTE *)this + (_QWORD)v6) = 0;
      return 2147942522LL;
    }
    else
    {
      result = 0LL;
      if ( v8 == v6 )
        *((_BYTE *)this + (_QWORD)v6) = 0;
    }
  }
  else
  {
    result = 2147942487LL;
    *(_BYTE *)this = 0;
  }
  return result;
}
