/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 * Callers:
 *     ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 *     ?DbgPrintfW@@YAXKPEBGZZ
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ
 * Callees:
 *     _vsnwprintf
 */

__int64 __fastcall StringCchVPrintfW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, va_list a4)
{
  unsigned __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax

  if ( !a2 )
  {
    return 2147942487LL;
  }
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
    {
      a1[v5] = 0;
    }
  }
  return result;
}
