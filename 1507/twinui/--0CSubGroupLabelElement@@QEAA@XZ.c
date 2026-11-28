/*
 * XREFs of ??0CSubGroupLabelElement@@QEAA@XZ @ 0x1802EC408
 * Callers:
 *     ??$HNewAndZero@VCSubGroupLabelElement@@@DirectUI@@YAPEAVCSubGroupLabelElement@@XZ @ 0x1802EC354 (--$HNewAndZero@VCSubGroupLabelElement@@@DirectUI@@YAPEAVCSubGroupLabelElement@@XZ.c)
 * Callees:
 *     <none>
 */

CSubGroupLabelElement *__fastcall CSubGroupLabelElement::CSubGroupLabelElement(CSubGroupLabelElement *this)
{
  CSubGroupLabelElement *result; // rax

  DirectUI::TouchButton::TouchButton(this);
  *(_QWORD *)this = &CSubGroupLabelElement::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 45) = &CSubGroupLabelElement::`vftable'{for `IGridElement'};
  *((_QWORD *)this + 46) = &CSubGroupLabelElement::`vftable'{for `IDimmableElement'};
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_DWORD *)this + 100) = 0;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  result = this;
  *((_DWORD *)this + 110) = 100;
  *((_QWORD *)this + 56) = 7LL;
  return result;
}
