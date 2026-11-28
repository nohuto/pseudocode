/*
 * XREFs of ?OnInput@UIQuickAccess@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18043E040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UIQuickAccess::OnInput(UIQuickAccess *this, struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 4) == 1 && *((_DWORD *)a2 + 3) <= 1u && *((_DWORD *)a2 + 5) == 2 && *((_WORD *)a2 + 16) == 9 )
    *((_BYTE *)a2 + 8) = 1;
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
