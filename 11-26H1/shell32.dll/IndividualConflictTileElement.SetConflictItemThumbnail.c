/*
 * XREFs of ?SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z
 * Callers:
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z
 * Callees:
 *     WPP_SF_Dd
 */

__int64 __fastcall IndividualConflictTileElement::SetConflictItemThumbnail(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0x19u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *(_DWORD *)(a1 + 296),
      a2);
  }
  v6 = 280LL;
  if ( a2 != 1 )
  {
    v6 = 288LL;
  }
  return DirectUI::Element::SetValue(*(_QWORD *)(v6 + a1), (__int64)DirectUI::Element::ContentProp, 1LL, a3);
}
