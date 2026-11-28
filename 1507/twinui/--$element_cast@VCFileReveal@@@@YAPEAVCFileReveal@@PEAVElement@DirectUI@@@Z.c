/*
 * XREFs of ??$element_cast@VCFileReveal@@@@YAPEAVCFileReveal@@PEAVElement@DirectUI@@@Z @ 0x180364538
 * Callers:
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_eed9843851004b633e1d8d9d54fbbc76_@@@CSafeElementProxy@@UEAAXXZ @ 0x180369840 (-DoInvoke@-$InvokeHelper@V_lambda_eed9843851004b633e1d8d9d54fbbc76_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCFileReveal@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1803643E8 (--$IsSubclassOf@VCFileReveal@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CFileReveal>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CFileReveal>(a1) )
    return a1;
  return v1;
}
