/*
 * XREFs of ?OnEvent@CSubView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18011E0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSubView::OnEvent(CSubView *this, struct DirectUI::Event *a2)
{
  unsigned int v4; // eax

  if ( *((_DWORD *)a2 + 5) == 1 && *((_QWORD *)a2 + 1) == SubViewKeyboardActiveEvent::SubViewKeyboardActive )
  {
    if ( *((_BYTE *)a2 + 32) )
      v4 = DirectUI::Element::GetActive(this) | 2;
    else
      v4 = DirectUI::Element::GetActive(this) & 0xFFFFFFFD;
    DirectUI::Element::SetActive(this, v4);
    *((_BYTE *)a2 + 16) = 1;
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
