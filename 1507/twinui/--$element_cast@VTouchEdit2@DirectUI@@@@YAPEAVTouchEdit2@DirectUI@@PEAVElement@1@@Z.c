/*
 * XREFs of ??$element_cast@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z @ 0x1804301E4
 * Callers:
 *     ?_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ @ 0x180434F08 (-_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ.c)
 *     ?_SetUpAndInitializeEditBoxes@CSaveActionBar@@AEAAJXZ @ 0x180436ED0 (-_SetUpAndInitializeEditBoxes@CSaveActionBar@@AEAAJXZ.c)
 *     ?OnHosted@RestrictAutoCompleteBounds@@UEAAJPEAVElement@DirectUI@@0@Z @ 0x180442E20 (-OnHosted@RestrictAutoCompleteBounds@@UEAAJPEAVElement@DirectUI@@0@Z.c)
 *     ?_SetUpAndInitializeEditBox@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E8640 (-_SetUpAndInitializeEditBox@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchEdit2@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18042F694 (--$IsSubclassOf@VTouchEdit2@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchEdit2>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchEdit2>(a1) )
    return a1;
  return v1;
}
