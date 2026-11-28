/*
 * XREFs of ?GetElementBounds@DuiExtensions@@YA?AUCRect@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802F3F34
 * Callers:
 *     ?_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z @ 0x1802D4A6C (-_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z.c)
 *     ?_OnGroupHeaderReceivedFocus@CTileView@@AEAAXPEAUGridGroupHeaderReceivedFocusEvent@@@Z @ 0x1802D6D20 (-_OnGroupHeaderReceivedFocus@CTileView@@AEAAXPEAUGridGroupHeaderReceivedFocusEvent@@@Z.c)
 *     ?_TriggerDropAnimation@CTileRearrangeEngine@@AEAAXIPEAVElement@DirectUI@@W4RearrangeCancelDropPosition@@@Z @ 0x1802FBF64 (-_TriggerDropAnimation@CTileRearrangeEngine@@AEAAXIPEAVElement@DirectUI@@W4RearrangeCancelDropPo.c)
 *     _lambda_b71030f81f318e2fa14742d56f4e84ba_::operator() @ 0x1802FD484 (_lambda_b71030f81f318e2fa14742d56f4e84ba_--operator().c)
 *     ?_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FF470 (-_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall DuiExtensions::GetElementBounds(_DWORD *a1, DirectUI::Element *a2)
{
  int Height; // ebp
  int Width; // edi
  int v6; // ebx
  int v7; // eax

  Height = DirectUI::Element::GetHeight(a2);
  Width = DirectUI::Element::GetWidth(a2);
  v6 = DirectUI::Element::GetY(a2);
  v7 = DirectUI::Element::GetX(a2);
  *a1 = v7;
  a1[1] = v6;
  a1[2] = v7 + Width;
  a1[3] = v6 + Height;
  return a1;
}
