/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1400334D0
 * Callers:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x14005A6C8 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x1400858F8 (--$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 * Callees:
 *     _vsnwprintf @ 0x1400569AC (_vsnwprintf.c)
 */

__int64 __fastcall StringCchVPrintfW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, va_list a4)
{
  unsigned __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  if ( a2 > 0x7FFFFFFF )
  {
    *a1 = 0;
    return 2147942487LL;
  }
  v5 = a2 - 1;
  v6 = vsnwprintf(a1, a2 - 1, a3, a4);
  if ( v6 < 0 || (v7 = v6, v6 > v5) )
  {
    a1[v5] = 0;
    return 2147942522LL;
  }
  else
  {
    result = 0LL;
    if ( v7 == v5 )
      a1[v5] = 0;
  }
  return result;
}
