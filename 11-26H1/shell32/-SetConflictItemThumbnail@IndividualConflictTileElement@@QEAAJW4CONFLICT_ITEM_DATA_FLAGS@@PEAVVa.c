/*
 * XREFs of ?SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1804BAEB4
 * Callers:
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18027DFBC (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 */

int __fastcall IndividualConflictTileElement::SetConflictItemThumbnail(__int64 a1, int a2, struct DirectUI::Value *a3)
{
  __int64 v6; // rcx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *(_DWORD *)(a1 + 296),
      a2);
  v6 = 280LL;
  if ( a2 != 1 )
    v6 = 288LL;
  return DirectUI::Element::SetValue(*(DirectUI::Element **)(v6 + a1), DirectUI::Element::ContentProp, 1, a3);
}
