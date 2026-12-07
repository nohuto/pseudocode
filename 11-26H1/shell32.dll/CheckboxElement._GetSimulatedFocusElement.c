/*
 * XREFs of ?_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ
 * Callers:
 *     ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CheckboxElement::_GetSimulatedFocusElement(CheckboxElement *this)
{
  struct DirectUI::Element *result; // rax
  __int64 v3; // rcx
  unsigned __int16 v4; // ax

  result = (struct DirectUI::Element *)*((_QWORD *)this + 31);
  if ( !result )
  {
    v3 = *((_QWORD *)this + 32);
    if ( v3 )
    {
      v4 = StrToID(v3);
      result = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v4);
      *((_QWORD *)this + 31) = result;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
