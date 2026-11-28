/*
 * XREFs of ?GetSelectedSortColumnIndex@CNavigationBar@@UEAAJPEAI@Z @ 0x180441240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNavigationBar::GetSelectedSortColumnIndex(CNavigationBar *this, unsigned int *a2)
{
  unsigned int v2; // ebx
  DirectUI::TouchSelect *v3; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = (DirectUI::TouchSelect *)*((_QWORD *)this + 31);
  if ( v3 )
    *a2 = DirectUI::TouchSelect::GetSelectionIndex(v3);
  else
    return (unsigned int)-2147467259;
  return v2;
}
