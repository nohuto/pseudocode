/*
 * XREFs of ?IsDropdownExpanded@CSaveActionBar@@UEAAJPEA_N@Z @ 0x180431520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::IsDropdownExpanded(CSaveActionBar *this, bool *a2)
{
  unsigned int v2; // ebx
  DirectUI::TouchSelect *v3; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = (DirectUI::TouchSelect *)*((_QWORD *)this + 29);
  if ( v3 )
    *a2 = DirectUI::TouchSelect::IsPopupOpen(v3);
  else
    return (unsigned int)-2147467259;
  return v2;
}
