/*
 * XREFs of ?OnHosted@UIUNCBar@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043D300
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindDescendentElement@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z @ 0x18042F66C (--$FindDescendentElement@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x180438E6C (-Assign@-$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 */

void __fastcall UIUNCBar::OnHosted(DirectUI::TouchEdit2 **this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v3; // rax

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  v3 = FindDescendentElement<DirectUI::TouchEdit2>((struct DirectUI::Element *)this);
  if ( (int)CSafeElementPtr<DirectUI::TouchEdit2>::Assign((__int64)(this + 24), (__int64)v3) >= 0 )
    DirectUI::TouchEdit2::SetInputScope(this[25], IS_FILE_FULLFILEPATH);
}
