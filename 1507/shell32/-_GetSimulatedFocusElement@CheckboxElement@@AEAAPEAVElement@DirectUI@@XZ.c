/*
 * XREFs of ?_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ @ 0x18044CA18
 * Callers:
 *     ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18044B9E0 (-OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CheckboxElement::_GetSimulatedFocusElement(CheckboxElement *this, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int16 v4; // ax

  if ( !*((_QWORD *)this + 30) )
  {
    v3 = *((_QWORD *)this + 31);
    if ( v3 )
    {
      v4 = StrToID(v3, a2);
      *((_QWORD *)this + 30) = DirectUI::Element::FindDescendent(this, v4);
    }
  }
  return (struct DirectUI::Element *)*((_QWORD *)this + 30);
}
