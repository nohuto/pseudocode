/*
 * XREFs of ??0CColumnDlg@@QEAA@PEAUIColumnManager@@@Z @ 0x18042A1E8
 * Callers:
 *     DoCustomizeColumns @ 0x18042B1FC (DoCustomizeColumns.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CColumnDlg *__fastcall CColumnDlg::CColumnDlg(CColumnDlg *this, struct IColumnManager *a2)
{
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)((char *)this + 36) = 0LL;
  *((_DWORD *)this + 11) = 0;
  ((void (__fastcall *)(struct IColumnManager *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)this + 40LL))(*(_QWORD *)this, 1LL, (char *)this + 32);
  return this;
}
