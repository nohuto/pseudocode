/*
 * XREFs of ?v_EnableAddLocationButton@CManageLibraryDialog@@MEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CManageLibraryDialog::v_EnableAddLocationButton(CManageLibraryDialog *this, __int64 a2)
{
  LOBYTE(a2) = (_DWORD)a2 != 0;
  DirectUI::Element::SetEnabled(*((_QWORD *)this + 51), a2);
}
