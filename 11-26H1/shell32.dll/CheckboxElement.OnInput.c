/*
 * XREFs of ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ?_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CheckboxElement::OnInput(CheckboxElement *this, struct DirectUI::InputEvent *a2)
{
  struct DirectUI::Element *SimulatedFocusElement; // rax
  __int64 v5; // r8
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  CheckboxElement *v7; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+50h] [rbp-18h]
  int v11; // [rsp+54h] [rbp-14h]

  if ( *((_DWORD *)a2 + 3) || *(CheckboxElement **)a2 != this )
  {
LABEL_10:
    if ( !*((_BYTE *)a2 + 8) )
    {
      DirectUI::Button::OnInput((__int64)this, (__int64)a2);
    }
    return;
  }
  SimulatedFocusElement = CheckboxElement::_GetSimulatedFocusElement(this);
  if ( SimulatedFocusElement )
  {
    (*(void (__fastcall **)(struct DirectUI::Element *, struct DirectUI::InputEvent *))(*(_QWORD *)SimulatedFocusElement
                                                                                      + 72LL))(
      SimulatedFocusElement,
      a2);
  }
  if ( !*((_BYTE *)a2 + 8) )
  {
    if ( *((_DWORD *)a2 + 4) == 1 && !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 13 )
    {
      v8 = 0LL;
      UID::UID((UID *)&v6, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
      v8 = v6;
      v7 = this;
      LOBYTE(v5) = 1;
      v10 = -1;
      v11 = -1;
      v9 = 1LL;
      DirectUI::Element::FireEvent((__int64)this, (__int64)&v7, v5, 0LL);
      *((_BYTE *)a2 + 8) = 1;
    }
    goto LABEL_10;
  }
}
