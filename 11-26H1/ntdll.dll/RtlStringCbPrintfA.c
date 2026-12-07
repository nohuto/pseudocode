/*
 * XREFs of RtlStringCbPrintfA
 * Callers:
 *     RtlpVerCompare
 * Callees:
 *     _vsnprintf
 */

__int64 RtlStringCbPrintfA(char *a1, unsigned __int64 a2, const char *a3, ...)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( a2 > 0x7FFFFFFF )
  {
    result = 3221225485LL;
    *a1 = 0;
  }
  else
  {
    v4 = a2 - 1;
    v5 = vsnprintf(a1, a2 - 1, a3, va);
    if ( v5 < 0 || (v6 = v5, v5 > v4) )
    {
      a1[v4] = 0;
      return 2147483653LL;
    }
    else
    {
      result = 0LL;
      if ( v6 == v4 )
      {
        a1[v4] = 0;
      }
    }
  }
  return result;
}
