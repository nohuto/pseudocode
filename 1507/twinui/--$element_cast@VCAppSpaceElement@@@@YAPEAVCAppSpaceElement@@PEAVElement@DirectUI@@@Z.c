/*
 * XREFs of ??$element_cast@VCAppSpaceElement@@@@YAPEAVCAppSpaceElement@@PEAVElement@DirectUI@@@Z @ 0x1803452DC
 * Callers:
 *     ?_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803482D4 (-_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ.c)
 *     ?OnChildElementsInitialized@CTileElement@@UEAAXXZ @ 0x18034BFF0 (-OnChildElementsInitialized@CTileElement@@UEAAXXZ.c)
 *     ?_DestroyExtraAppSpaces@CAppSpaceAnimator@@AEAAJ_N@Z @ 0x180353E9C (-_DestroyExtraAppSpaces@CAppSpaceAnimator@@AEAAJ_N@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCAppSpaceElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180345110 (--$IsSubclassOf@VCAppSpaceElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CAppSpaceElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CAppSpaceElement>(a1) )
    return a1;
  return v1;
}
