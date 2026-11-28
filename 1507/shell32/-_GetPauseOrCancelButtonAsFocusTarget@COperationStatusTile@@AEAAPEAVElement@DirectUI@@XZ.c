/*
 * XREFs of ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x18033B744
 * Callers:
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180340FB8 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1803416A8 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(
        DirectUI::Element **this,
        __int64 a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *v4; // rbx
  DirectUI::Element *Descendent; // rax
  __int64 v6; // rdx
  DirectUI::Element *v7; // rdi
  unsigned __int16 v8; // ax

  v3 = StrToID(L"eltPauseButton", a2);
  v4 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(this[19], v3);
  v7 = Descendent;
  if ( Descendent && DirectUI::Element::GetEnabled(Descendent) )
    v4 = v7;
  if ( !v4 )
  {
    v8 = StrToID(L"eltCancelButton", v6);
    return DirectUI::Element::FindDescendent(this[19], v8);
  }
  return v4;
}
