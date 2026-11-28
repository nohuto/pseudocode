/*
 * XREFs of ?IsDropdownExpanded@CNavigationBar@@UEAAJPEA_N@Z @ 0x1804412D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNavigationBar::IsDropdownExpanded(CNavigationBar *this, bool *a2)
{
  unsigned int v2; // ebx
  DirectUI::TouchSelect *v3; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = (DirectUI::TouchSelect *)*((_QWORD *)this + 31);
  if ( v3 )
    *a2 = DirectUI::TouchSelect::IsPopupOpen(v3);
  else
    return (unsigned int)-2147467259;
  return v2;
}
