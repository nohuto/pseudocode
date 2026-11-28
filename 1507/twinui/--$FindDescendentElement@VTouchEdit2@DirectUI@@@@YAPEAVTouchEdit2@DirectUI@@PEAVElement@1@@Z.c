/*
 * XREFs of ??$FindDescendentElement@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z @ 0x18042F66C
 * Callers:
 *     ?_ApplyBarSwitchOptions@CFloatingBar@@IEAAJPEAVElement@DirectUI@@W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804345E8 (-_ApplyBarSwitchOptions@CFloatingBar@@IEAAJPEAVElement@DirectUI@@W4BAR_SWITCH_OPTIONS@@@Z.c)
 *     ?OnHosted@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043BB50 (-OnHosted@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnHosted@UIUNCBar@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043D300 (-OnHosted@UIUNCBar@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall FindDescendentElement<DirectUI::TouchEdit2>(struct DirectUI::Element *a1)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchEdit2::GetClassInfoPtr();
  return _FindDescendentElement(a1, ClassInfoPtr);
}
