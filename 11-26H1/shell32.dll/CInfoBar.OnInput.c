/*
 * XREFs of ?OnInput@CInfoBar@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInfoBar::OnInput(CInfoBar *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rdx

  if ( *(_QWORD *)((char *)a2 + 12) == 1LL )
  {
    v4 = *(_QWORD *)a2;
    v5 = StrToID((__int64)L"InfoBarRoot");
    if ( v4 == DirectUI::Element::FindDescendent((__int64)this, v5)
      && *((_BYTE *)a2 + 40) == 2
      && (unsigned int)(*((_DWORD *)a2 + 5) - 1) <= 1 )
    {
      v6 = StrToID((__int64)L"InfoBarRoot");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
      LOBYTE(v8) = *((_DWORD *)a2 + 5) == 1;
      DirectUI::Button::SetPressed(Descendent, v8);
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
  {
    DirectUI::Element::OnInput((__int64)this, (__int64)a2);
  }
}
