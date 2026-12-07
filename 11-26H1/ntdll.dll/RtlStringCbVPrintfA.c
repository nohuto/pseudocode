/*
 * XREFs of RtlStringCbVPrintfA
 * Callers:
 *     vDbgPrintExWithPrefixInternalHelper
 * Callees:
 *     _vsnprintf
 */

__int64 __fastcall RtlStringCbVPrintfA(char *a1, unsigned __int64 a2, const char *a3, va_list a4)
{
  unsigned __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax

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
    v5 = a2 - 1;
    v6 = vsnprintf(a1, a2 - 1, a3, a4);
    if ( v6 < 0 || (v7 = v6, v6 > v5) )
    {
      a1[v5] = 0;
      return 2147483653LL;
    }
    else
    {
      result = 0LL;
      if ( v7 == v5 )
      {
        a1[v5] = 0;
      }
    }
  }
  return result;
}
