/*
 * XREFs of ?OnHosted@RestrictAutoCompleteBounds@@UEAAJPEAVElement@DirectUI@@0@Z @ 0x180442E20
 * Callers:
 *     <none>
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ??$element_cast@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z @ 0x1804301E4 (--$element_cast@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VUIUNCAutoCompleteList@@@@YAPEAVUIUNCAutoCompleteList@@PEAVElement@DirectUI@@@Z @ 0x18043024C (--$element_cast@VUIUNCAutoCompleteList@@@@YAPEAVUIUNCAutoCompleteList@@PEAVElement@DirectUI@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180430B1C (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?_Assign@?$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x1804396DC (-_Assign@-$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 */

int __fastcall RestrictAutoCompleteBounds::OnHosted(
        RestrictAutoCompleteBounds *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  DirectUI::Element *v5; // rbx
  int result; // eax
  DirectUI::Element *Root; // rax
  DirectUI::Element *v8; // rbx
  char *v9; // rdi
  struct DirectUI::Element *Descendent; // rax
  __int64 v11; // rax
  struct DirectUI::Element *v12; // rax
  struct DirectUI::Element *v13; // rax

  v5 = (DirectUI::Element *)element_cast<UIUNCAutoCompleteList>((__int64)a2);
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((__int64)this + 24);
  result = CSafeElementPtrBase<DirectUI::TouchEdit2>::_Assign((__int64)this + 24, v5);
  if ( result >= 0 )
  {
    Root = DirectUI::Element::GetRoot(a2);
    v8 = Root;
    if ( Root )
    {
      if ( this )
        v9 = (char *)this + 16;
      else
        v9 = 0LL;
      Descendent = DirectUI::Element::FindDescendent(Root, *((_WORD *)this + 68));
      v11 = element_cast<DirectUI::TouchEdit2>((__int64)Descendent);
      result = CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener((__int64)this + 40, v11, (__int64)v9);
      if ( result >= 0 )
      {
        v12 = DirectUI::Element::FindDescendent(v8, *((_WORD *)this + 69));
        result = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                   (__int64)this + 72,
                   (__int64)v12,
                   (__int64)this + 16);
        if ( result >= 0 )
        {
          v13 = DirectUI::Element::FindDescendent(v8, *((_WORD *)this + 70));
          return CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                   (__int64)this + 104,
                   (__int64)v13,
                   (__int64)this + 16);
        }
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
