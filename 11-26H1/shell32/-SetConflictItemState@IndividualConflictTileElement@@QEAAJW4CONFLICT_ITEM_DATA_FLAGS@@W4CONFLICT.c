/*
 * XREFs of ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180231C5C
 * Callers:
 *     ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x180231B5C (ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BABF4 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 */

__int64 __fastcall IndividualConflictTileElement::SetConflictItemState(__int64 a1, int a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // edi
  DirectUI::Element *v9; // rbx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24LL,
      &WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *(unsigned int *)(a1 + 296),
      a2);
  v6 = 208LL;
  v7 = 216LL;
  if ( a2 != 1 )
    v6 = 216LL;
  v8 = DirectUI::Element::SetSelected(*(DirectUI::Element **)(v6 + a1), a3 == 2);
  if ( v8 >= 0 && *(_BYTE *)(a1 + 300) && a3 == 2 )
  {
    if ( a2 != 1 )
      v7 = 208LL;
    v9 = *(DirectUI::Element **)(v7 + a1);
    if ( DirectUI::Element::GetSelected(v9) )
      return (unsigned int)DirectUI::Element::SetSelected(v9, 0);
  }
  return (unsigned int)v8;
}
