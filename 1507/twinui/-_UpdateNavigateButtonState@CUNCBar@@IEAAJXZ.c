/*
 * XREFs of ?_UpdateNavigateButtonState@CUNCBar@@IEAAJXZ @ 0x18043812C
 * Callers:
 *     ?OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804326B0 (-OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2.c)
 *     ?_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ @ 0x180434F08 (-_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CUNCBar::_UpdateNavigateButtonState(CUNCBar *this)
{
  DirectUI::Element *v1; // rbx
  DirectUI::Element *v2; // rcx
  bool HasContent; // al

  v1 = (DirectUI::Element *)*((_QWORD *)this + 54);
  if ( !v1 )
    return -2147467259;
  v2 = (DirectUI::Element *)*((_QWORD *)this + 50);
  if ( !v2 )
    return -2147467259;
  HasContent = DirectUI::Element::HasContent(v2);
  return DirectUI::Element::SetEnabled(v1, HasContent);
}
