/*
 * XREFs of ?_OffsetTileForSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXUCPoint@Geometry@@0@Z @ 0x180344E04
 * Callers:
 *     ?_UpdateTilePosition@CTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180344F2C (-_UpdateTilePosition@CTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetTileContentOffset@CTileRearrangeBehavior@@AEBA?AUCPoint@Geometry@@XZ @ 0x180344CDC (-_GetTileContentOffset@CTileRearrangeBehavior@@AEBA-AUCPoint@Geometry@@XZ.c)
 */

__int64 __fastcall CTileRearrangeBehavior::_OffsetTileForSmoothDragAnimation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  DirectUI::Element *v6; // rbp
  unsigned int v7; // edi
  unsigned int v8; // ebx
  struct HGADGET__ *DisplayNode; // rax
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+54h] [rbp+Ch]
  __int64 v12; // [rsp+58h] [rbp+10h]
  __int64 v13; // [rsp+60h] [rbp+18h]

  v13 = a3;
  v12 = a2;
  v4 = element_interface_cast<IGridElement>(*(_QWORD *)(a1 + 40));
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 184LL))(v4);
  v6 = (DirectUI::Element *)result;
  if ( result )
  {
    CTileRearrangeBehavior::_GetTileContentOffset(a1, &v10);
    v7 = HIDWORD(v12) + v11 - HIDWORD(v13);
    v8 = v12 + v10 - v13;
    DisplayNode = DirectUI::Element::GetDisplayNode(v6);
    return SetGadgetRect(DisplayNode, v8, v7, 0LL, 0, 9);
  }
  return result;
}
