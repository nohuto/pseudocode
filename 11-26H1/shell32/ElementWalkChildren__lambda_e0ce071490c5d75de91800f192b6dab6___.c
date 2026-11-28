/*
 * XREFs of ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x180231B5C
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1804BECF0 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x180231C04 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180231C5C (-SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6_(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  __int64 Children; // rsi
  __int64 v5; // rax
  __int64 v6; // rax
  DirectUI::Value *v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v7 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v7);
  if ( Children )
  {
    while ( v3 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v5 = *(_QWORD *)(Children + 8);
      else
        v5 = Children + 8;
      v6 = element_cast<IndividualConflictTileElement>(*(_QWORD *)(v5 + 8LL * v3));
      IndividualConflictTileElement::SetConflictItemState(v6, *a2, a2[1]);
      ++v3;
    }
  }
  CValuePtr::Release(&v7);
}
