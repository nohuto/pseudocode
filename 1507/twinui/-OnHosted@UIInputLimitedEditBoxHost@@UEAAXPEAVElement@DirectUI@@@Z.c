/*
 * XREFs of ?OnHosted@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043BB50
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindDescendentElement@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z @ 0x18042F66C (--$FindDescendentElement@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180430B1C (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 */

void __fastcall UIInputLimitedEditBoxHost::OnHosted(UIInputLimitedEditBoxHost *this, struct DirectUI::Element *a2)
{
  char *v3; // rdi
  struct DirectUI::Element *v4; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax

  DirectUI::Element::OnHosted(this, a2);
  v3 = 0LL;
  if ( this )
    v3 = (char *)this + 192;
  v4 = FindDescendentElement<DirectUI::TouchEdit2>(this);
  CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener((__int64)this + 200, (__int64)v4, (__int64)v3);
  v5 = StrToID(L"InlineError");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 232, Descendent);
}
