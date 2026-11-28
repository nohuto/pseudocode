/*
 * XREFs of ?OnInput@CCommandButton@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802EF500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCommandButton::OnInput(CCommandButton *this, struct DirectUI::InputEvent *a2)
{
  char v2; // al

  v2 = 1;
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) != 0 || *((_WORD *)a2 + 16) != 32 || (*((_WORD *)a2 + 18) & 0x4000) == 0 )
      v2 = 0;
    *((_BYTE *)a2 + 8) = v2;
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::TouchButton::OnInput(this, a2);
}
