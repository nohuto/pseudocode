/*
 * XREFs of ?DUI_ClearPushedOpacitiesFromAncestorsAndChildren@@YAJPEAVElement@DirectUI@@@Z @ 0x180546A44
 * Callers:
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z @ 0x180300AB0 (-ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z.c)
 *     ?_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z @ 0x18035AC7C (-_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_ClearPushedOpacitiesFromAncestorsAndChildren(struct DirectUI::Element *a1)
{
  struct HGADGET__ *DisplayNode; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  ClearPushedOpacitiesFromGadgetTree(DisplayNode);
  return DUI_ClearPushedOpacitiesFromAncestors(a1);
}
