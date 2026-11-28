/*
 * XREFs of ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804C0368
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BD580 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804BE858 (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804C0134 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     WPP_SF_DDsDDDD @ 0x1804C1050 (WPP_SF_DDsDDDD.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(IndividualConflictsDialogHWNDElement *this)
{
  int v2; // esi
  int v3; // esi
  int v4; // ecx
  int v5; // edi
  int v6; // r8d
  const char *v7; // rdx

  v2 = *((_DWORD *)this + 105) - 1;
  if ( *((_DWORD *)this + 109) != 1 )
    v2 = *((_DWORD *)this + 105);
  v3 = *((_DWORD *)this + 110) * v2;
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 42), v3);
  v4 = *((_DWORD *)this + 104);
  if ( *((_DWORD *)this + 109) )
    ++v4;
  v5 = *((_DWORD *)this + 110) * (*((_DWORD *)this + 102) - v4) - v3;
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 46), v5);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = " - 1 for offscreen tile";
    if ( *((_DWORD *)this + 109) != 1 )
      v7 = byte_180649FB0;
    WPP_SF_DDsDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v7,
      v6,
      v3,
      *((_DWORD *)this + 105),
      (__int64)v7,
      *((_DWORD *)this + 110),
      v5,
      *((_DWORD *)this + 102),
      *((_DWORD *)this + 104));
  }
}
