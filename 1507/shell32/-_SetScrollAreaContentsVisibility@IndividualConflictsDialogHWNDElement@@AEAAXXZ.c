/*
 * XREFs of ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180456480
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18045630C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        IndividualConflictsDialogHWNDElement *this)
{
  bool v2; // di
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx

  v2 = *((_DWORD *)this + 98) != 0;
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), v2);
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 40), v2 ? 4 : -3);
  v4 = StrToID(L"eltEmptyScrollArea", v3);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  DirectUI::Element::SetVisible(Descendent, !v2);
  DirectUI::Element::SetLayoutPos(Descendent, v2 ? -3 : 4);
}
