/*
 * XREFs of ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F30
 * Callers:
 *     ?OnHosted@SwitchUserButton@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030E900 (-OnHosted@SwitchUserButton@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18034DA50 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 *     ?Paint@LowResourceVideo@@MEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1805359B0 (-Paint@LowResourceVideo@@MEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x180546D98 (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805471CC (-DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_TransformRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@1PEAU4@@Z @ 0x1805476D4 (-DUI_TransformRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@1PEAU4@@Z.c)
 */

void __fastcall DUI_GetPadding(DirectUI::Element *a1, unsigned int a2, struct tagRECT *a3)
{
  __int64 v6; // rdx
  struct DirectUI::Value *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  *a3 = *DirectUI::Element::GetPadding(a1, &v7);
  DUI_TransformRect(a1, v6, a3, a2, a3);
  CValuePtr::Release(&v7);
}
