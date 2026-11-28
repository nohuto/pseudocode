/*
 * XREFs of ?OnInput@CInfoBar@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803AC870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInfoBar::OnInput(CInfoBar *this, struct DirectUI::InputEvent *a2)
{
  struct DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  DirectUI::Button *Descendent; // rax

  if ( *(_QWORD *)((char *)a2 + 12) == 1LL )
  {
    v4 = *(struct DirectUI::Element **)a2;
    v5 = StrToID(L"InfoBarRoot");
    if ( v4 == DirectUI::Element::FindDescendent(this, v5)
      && *((_BYTE *)a2 + 40) == 2
      && (unsigned int)(*((_DWORD *)a2 + 5) - 1) <= 1 )
    {
      v6 = StrToID(L"InfoBarRoot");
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      DirectUI::Button::SetPressed(Descendent, *((_DWORD *)a2 + 5) == 1);
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
