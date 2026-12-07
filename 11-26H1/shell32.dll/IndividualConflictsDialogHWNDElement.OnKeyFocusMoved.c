/*
 * XREFs of ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnKeyFocusMoved(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::Element *Ancestor; // rax
  struct DirectUI::Element *v6; // rdi
  int v7; // ebp

  if ( a3 )
  {
    Ancestor = FindAncestorElement<IndividualConflictTileElement>(a3);
    v6 = Ancestor;
    if ( Ancestor )
    {
      v7 = *((_DWORD *)Ancestor + 74);
      if ( *((_DWORD *)this + 107) != v7 )
      {
        if ( *((_DWORD *)this + 109) )
        {
          IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(this);
        }
      }
      *((_DWORD *)this + 107) = v7;
      *((_BYTE *)this + 432) = DirectUI::Element::IsDescendent(*((_QWORD *)v6 + 26), (__int64)a3);
    }
  }
}
