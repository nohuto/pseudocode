/*
 * XREFs of ?Sort@?$CDPA@GVCTContainer_PolicyLocalMem@@@@QEAAHP6AHPEBG0_J@Z1@Z @ 0x1800A854C
 * Callers:
 *     ?_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x180077FDC (-_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 * Callees:
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 */

BOOL __fastcall CDPA<unsigned short,CTContainer_PolicyLocalMem>::Sort(HDPA *a1)
{
  BOOL result; // eax

  result = 0;
  if ( *a1 )
    return DPA_Sort(*a1, pfnCompare, 0LL);
  return result;
}
