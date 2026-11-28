/*
 * XREFs of ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18034DCF4
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x18034D670 (-CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18034D6E0 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(
        DirectUI::Element **this,
        struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax
  int LayoutPos; // eax
  int v7; // eax
  int v8; // eax
  int Width; // eax
  int Height; // eax

  DisplayNode = DirectUI::Element::GetDisplayNode(a2);
  SetGadgetFlags(DisplayNode, 0LL, 32LL);
  DUI_SetGadgetZOrder(a2, 1u);
  v5 = DirectUI::Element::GetDisplayNode(a2);
  ReleaseLayeredRef(v5);
  LayoutPos = DirectUI::Element::GetLayoutPos(this[18]);
  DirectUI::Element::SetLayoutPos(a2, LayoutPos);
  v7 = DirectUI::Element::GetX(this[18]);
  DirectUI::Element::SetX(a2, v7);
  v8 = DirectUI::Element::GetY(this[18]);
  DirectUI::Element::SetY(a2, v8);
  Width = DirectUI::Element::GetWidth(this[18]);
  DirectUI::Element::SetWidth(a2, Width);
  Height = DirectUI::Element::GetHeight(this[18]);
  DirectUI::Element::SetHeight(a2, Height);
  DirectUI::Element::Destroy(this[18], 0);
  this[18] = 0LL;
}
