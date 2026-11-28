/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18015F61C
 * Callers:
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800F408C (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x18022BCEC (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18027CF7C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x1802BCE80 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x18033E090 (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x180536F18 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x1805477A0 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18054982C (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?LogAppDefaultInfoNoFail@@YAXPEBGZZ @ 0x1805498DC (-LogAppDefaultInfoNoFail@@YAXPEBGZZ.c)
 *     LogAppDefaultMessage__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___ @ 0x1805C13C4 (LogAppDefaultMessage__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___.c)
 * Callees:
 *     _vsnwprintf @ 0x1802ABB8C (_vsnwprintf.c)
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
          a1[v5] = 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
