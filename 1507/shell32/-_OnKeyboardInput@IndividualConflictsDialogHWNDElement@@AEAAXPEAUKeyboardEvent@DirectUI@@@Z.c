/*
 * XREFs of ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18045541C
 * Callers:
 *     ?OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180450600 (-OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180455698 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804557D0 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnKeyboardInput(
        DirectUI::Element **this,
        struct DirectUI::KeyboardEvent *a2)
{
  if ( *((_DWORD *)a2 + 3) == 1
    && !*((_DWORD *)a2 + 5)
    && DirectUI::Element::IsDescendent(this[43], *(struct DirectUI::Element **)a2) )
  {
    if ( *((_WORD *)a2 + 16) == 33 )
    {
      IndividualConflictsDialogHWNDElement::_OnPageUp((IndividualConflictsDialogHWNDElement *)this);
    }
    else
    {
      if ( *((_WORD *)a2 + 16) != 34 )
        return;
      IndividualConflictsDialogHWNDElement::_OnPageDown((IndividualConflictsDialogHWNDElement *)this);
    }
    DirectUI::HWNDElement::ShowUIState((DirectUI::HWNDElement *)this, 0, 1);
  }
}
