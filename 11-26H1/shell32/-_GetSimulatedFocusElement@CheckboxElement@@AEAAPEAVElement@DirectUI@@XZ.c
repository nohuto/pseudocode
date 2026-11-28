/*
 * XREFs of ?_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ @ 0x1804B53B4
 * Callers:
 *     ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801DA960 (-OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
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
      result = DirectUI::Element::FindDescendent(this, v4);
      *((_QWORD *)this + 31) = result;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
