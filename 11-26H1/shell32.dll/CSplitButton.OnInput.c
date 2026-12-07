/*
 * XREFs of ?OnInput@CSplitButton@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSplitButton::OnInput(CSplitButton *this, struct DirectUI::InputEvent *a2)
{
  __int16 v4; // ax
  const wchar_t *v5; // rcx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi

  if ( *(_QWORD *)((char *)a2 + 12) != 0x100000000LL )
  {
    goto LABEL_17;
  }
  v4 = *((_WORD *)a2 + 16);
  if ( v4 == 32 || v4 == 13 )
  {
    goto LABEL_8;
  }
  if ( v4 != 40 )
  {
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 59) )
  {
LABEL_8:
    v5 = L"ActionButton";
  }
  else
  {
    if ( !*((_DWORD *)this + 58) )
    {
      goto LABEL_17;
    }
    v5 = L"SplitMenuButton";
  }
  v6 = StrToID((__int64)v5);
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  v9 = Descendent;
  if ( Descendent )
  {
    if ( *((_DWORD *)a2 + 5) )
    {
      if ( *((_DWORD *)a2 + 5) != 1
        || *((_QWORD *)this + 30) != Descendent
        || !(unsigned __int8)DirectUI::Button::GetPressed(Descendent) )
      {
        goto LABEL_17;
      }
      DirectUI::Button::SetPressed(v9, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 296LL))(v9);
    }
    else
    {
      LOBYTE(v8) = 1;
      *((_QWORD *)this + 30) = Descendent;
      DirectUI::Button::SetPressed(Descendent, v8);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
LABEL_17:
  if ( !*((_BYTE *)a2 + 8) )
  {
    DirectUI::Element::OnInput((__int64)this, (__int64)a2);
  }
}
