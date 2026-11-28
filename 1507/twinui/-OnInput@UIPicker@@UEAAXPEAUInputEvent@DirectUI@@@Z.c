/*
 * XREFs of ?OnInput@UIPicker@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18043A470
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall UIPicker::OnInput(struct DirectUI::Element **this, struct DirectUI::InputEvent *a2)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]

  if ( *((_BYTE *)this + 456)
    && *((_DWORD *)a2 + 3) <= 1u
    && *((_DWORD *)a2 + 4) == 3
    && *((_DWORD *)a2 + 5) == 1
    && ((unsigned int)DUI_IsSelfOrDescendent(this[54], *(struct DirectUI::Element **)a2)
     || (unsigned int)DUI_IsSelfOrDescendent(this[56], *(struct DirectUI::Element **)a2)) )
  {
    *((_BYTE *)a2 + 8) = 1;
    v5 = UIPicker::DismissKeyboardEvent;
    DirectUI::Element::FireEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v4, 1, 0);
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::TouchHWNDElement::OnInput((DirectUI::TouchHWNDElement *)this, a2);
}
