/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 * Callers:
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z
 *     ?DbgPrintfW@@YAXKPEBGZZ
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?LogAppDefaultInfoNoFail@@YAXPEBGZZ
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ
 *     ?Printf@ShStrW@@QEAAJPEBGZZ
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     LogAppDefaultMessage__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 * Callees:
 *     _vsnwprintf
 */

__int64 __fastcall StringCchVPrintfW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, va_list a4)
{
  unsigned __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // edx

  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF )
    {
      v7 = -2147024809;
      *a1 = 0;
    }
    else
    {
      v5 = a2 - 1;
      v6 = vsnwprintf(a1, a2 - 1, a3, a4);
      if ( v6 < 0 || v6 > v5 )
      {
        v7 = -2147024774;
        a1[v5] = 0;
      }
      else
      {
        v7 = 0;
        if ( v6 == v5 )
        {
          a1[v5] = 0;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
