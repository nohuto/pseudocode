/*
 * XREFs of ?OnInput@CInfoBar@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E19E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInfoBar::OnInput(CInfoBar *this, struct DirectUI::InputEvent *a2)
{
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  bool v6; // bl
  unsigned __int16 v7; // ax
  DirectUI::Button *Descendent; // rax

  if ( *(_QWORD *)((char *)a2 + 12) == 1LL )
  {
    v4 = StrToID(L"InfoBarRoot", a2);
    if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(this, v4) && *((_BYTE *)a2 + 40) == 2 )
    {
      v5 = *((unsigned int *)a2 + 5);
      if ( (unsigned int)(v5 - 1) <= 1 )
      {
        v6 = (_DWORD)v5 == 1;
        v7 = StrToID(L"InfoBarRoot", v5);
        Descendent = DirectUI::Element::FindDescendent(this, v7);
        DirectUI::Button::SetPressed(Descendent, v6);
      }
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
