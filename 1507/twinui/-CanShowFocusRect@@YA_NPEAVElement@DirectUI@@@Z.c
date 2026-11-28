/*
 * XREFs of ?CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z @ 0x180280BB0
 * Callers:
 *     ?UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z @ 0x1802DDB64 (-UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z.c)
 *     ?_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z @ 0x1802E975C (-_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z.c)
 *     ?_UpdateEdgeHighlight@CCommandButton@@AEAAX_N@Z @ 0x1802EF6C4 (-_UpdateEdgeHighlight@CCommandButton@@AEAAX_N@Z.c)
 *     ?OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802F1F98 (-OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_UpdateEdgeHighlight@CTileElement@@MEAA_N_N@Z @ 0x18034CF20 (-_UpdateEdgeHighlight@CTileElement@@MEAA_N_N@Z.c)
 *     ?_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z @ 0x18035AA00 (-_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?AreKeyboardCuesAlwaysOn@@YA_NXZ @ 0x180280B5C (-AreKeyboardCuesAlwaysOn@@YA_NXZ.c)
 */

char __fastcall CanShowFocusRect(struct DirectUI::Element *a1)
{
  char v2; // bl
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax

  v2 = AreKeyboardCuesAlwaysOn();
  if ( !v2 )
  {
    Root = DirectUI::Element::GetRoot(a1);
    v4 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
    if ( v4 )
      return DirectUI::HWNDElement::ShowFocus(v4);
  }
  return v2;
}
