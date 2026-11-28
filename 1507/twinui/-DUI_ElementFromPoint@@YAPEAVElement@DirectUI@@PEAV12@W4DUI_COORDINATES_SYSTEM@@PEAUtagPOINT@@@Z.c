/*
 * XREFs of ?DUI_ElementFromPoint@@YAPEAVElement@DirectUI@@PEAV12@W4DUI_COORDINATES_SYSTEM@@PEAUtagPOINT@@@Z @ 0x180546A70
 * Callers:
 *     ?_UnscalePointBasedOnScaledUnderTower@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAUCPoint@Geometry@@@Z @ 0x1802FC1B8 (-_UnscalePointBasedOnScaledUnderTower@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAUCPoin.c)
 * Callees:
 *     ?DUI_TransformPoint@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBU1@1@Z @ 0x180547684 (-DUI_TransformPoint@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBU1@1@Z.c)
 */

__int64 __fastcall DUI_ElementFromPoint(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  struct HGADGET__ *DisplayNode; // rax
  __int64 GadgetFromPoint; // rax

  v4 = DUI_TransformPoint(a1, a2, a3, 1LL);
  v5 = 0LL;
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  GadgetFromPoint = FindGadgetFromPoint(DisplayNode, v4, 6LL);
  if ( GadgetFromPoint )
    return ElementFromGadget(GadgetFromPoint);
  return v5;
}
