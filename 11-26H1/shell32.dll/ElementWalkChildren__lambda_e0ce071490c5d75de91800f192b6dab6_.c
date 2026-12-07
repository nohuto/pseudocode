/*
 * XREFs of ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z
 * Callees:
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6_(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  __int64 Children; // rsi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v7 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, (__int64)&v7);
  if ( Children )
  {
    while ( v3 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      {
        v5 = *(_QWORD *)(Children + 8);
      }
      else
      {
        v5 = Children + 8;
      }
      v6 = element_cast<IndividualConflictTileElement>(*(_QWORD *)(v5 + 8LL * v3));
      IndividualConflictTileElement::SetConflictItemState(v6, *a2, a2[1]);
      ++v3;
    }
  }
  CValuePtr::Release((CValuePtr *)&v7);
}
