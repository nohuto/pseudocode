/*
 * XREFs of RtlStringCchPrintfW
 * Callers:
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpEtcIsValidFeatureId
 *     RtlpGetTokenNamedObjectPath
 * Callees:
 *     _vsnwprintf
 */

__int64 RtlStringCchPrintfW(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF )
    {
      v6 = -1073741811;
      *a1 = 0;
    }
    else
    {
      v4 = a2 - 1;
      v5 = vsnwprintf(a1, a2 - 1, a3, va);
      if ( v5 < 0 || v5 > v4 )
      {
        v6 = -2147483643;
        a1[v4] = 0;
      }
      else
      {
        v6 = 0;
        if ( v5 == v4 )
        {
          a1[v4] = 0;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
