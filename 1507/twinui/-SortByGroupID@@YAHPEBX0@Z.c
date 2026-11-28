/*
 * XREFs of ?SortByGroupID@@YAHPEBX0@Z @ 0x1802DE550
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ??$DefaultCompareValues@_K@@YAHAEB_K0@Z @ 0x1802DDF2C (--$DefaultCompareValues@_K@@YAHAEB_K0@Z.c)
 */

__int64 __fastcall SortByGroupID(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v3 = element_cast<CGridGroup>(*a1);
  v4 = element_cast<CGridGroup>(*a2);
  if ( !v3 || !v4 )
    return 0LL;
  v5 = *(_QWORD *)(v4 + 240);
  v6 = *(_QWORD *)(v3 + 240);
  v8 = v5;
  v9 = v6;
  return DefaultCompareValues<unsigned __int64>(&v9, &v8);
}
