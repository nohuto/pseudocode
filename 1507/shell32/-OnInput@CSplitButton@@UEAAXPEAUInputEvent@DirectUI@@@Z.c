/*
 * XREFs of ?OnInput@CSplitButton@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18035E390
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CSplitButton::OnInput(CSplitButton *this, struct DirectUI::InputEvent *a2)
{
  __int16 v4; // ax
  const wchar_t *v5; // rcx
  unsigned __int16 v6; // ax
  DirectUI::Button *Descendent; // rax
  DirectUI::Button *v8; // rsi

  if ( *(_QWORD *)((char *)a2 + 12) != 0x100000000LL )
    goto LABEL_17;
  v4 = *((_WORD *)a2 + 16);
  if ( v4 == 32 || v4 == 13 )
    goto LABEL_8;
  if ( v4 != 40 )
    goto LABEL_17;
  if ( *((_DWORD *)this + 57) )
  {
LABEL_8:
    v5 = L"ActionButton";
  }
  else
  {
    if ( !*((_DWORD *)this + 56) )
      goto LABEL_17;
    v5 = L"SplitMenuButton";
  }
  v6 = StrToID(v5, a2);
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  v8 = Descendent;
  if ( Descendent )
  {
    if ( *((_DWORD *)a2 + 5) )
    {
      if ( *((_DWORD *)a2 + 5) != 1
        || *((DirectUI::Button **)this + 29) != Descendent
        || !DirectUI::Button::GetPressed(Descendent) )
      {
        goto LABEL_17;
      }
      DirectUI::Button::SetPressed(v8, 0);
      (*(void (__fastcall **)(DirectUI::Button *))(*(_QWORD *)v8 + 296LL))(v8);
    }
    else
    {
      *((_QWORD *)this + 29) = Descendent;
      DirectUI::Button::SetPressed(Descendent, 1);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
LABEL_17:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
