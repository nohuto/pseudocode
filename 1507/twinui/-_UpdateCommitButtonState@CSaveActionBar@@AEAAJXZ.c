/*
 * XREFs of ?_UpdateCommitButtonState@CSaveActionBar@@AEAAJXZ @ 0x180437D78
 * Callers:
 *     ?OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432590 (-OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVa.c)
 *     ?_SetUpAndInitializeButtons@CSaveActionBar@@AEAAJPEBG@Z @ 0x180436D44 (-_SetUpAndInitializeButtons@CSaveActionBar@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSaveActionBar::_UpdateCommitButtonState(CSaveActionBar *this)
{
  DirectUI::Element *v1; // rbx
  bool HasContent; // al

  if ( !*((_QWORD *)this + 79) )
    return -2147467259;
  v1 = (DirectUI::Element *)*((_QWORD *)this + 87);
  if ( !v1 )
    return -2147467259;
  HasContent = DirectUI::Element::HasContent(*((DirectUI::Element **)this + 79));
  return DirectUI::Element::SetEnabled(v1, HasContent);
}
