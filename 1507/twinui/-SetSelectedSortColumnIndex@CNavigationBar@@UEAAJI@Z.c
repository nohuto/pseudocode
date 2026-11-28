/*
 * XREFs of ?SetSelectedSortColumnIndex@CNavigationBar@@UEAAJI@Z @ 0x180441CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CNavigationBar::SetSelectedSortColumnIndex(CNavigationBar *this, int a2)
{
  DirectUI::TouchSelect *v2; // rcx

  v2 = (DirectUI::TouchSelect *)*((_QWORD *)this + 31);
  if ( v2 )
    return DirectUI::TouchSelect::SetSelectionIndex(v2, a2);
  else
    return -2147467259;
}
