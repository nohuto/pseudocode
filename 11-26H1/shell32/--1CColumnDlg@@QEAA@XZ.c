/*
 * XREFs of ??1CColumnDlg@@QEAA@XZ @ 0x18048303C
 * Callers:
 *     DoCustomizeColumns @ 0x18048469C (DoCustomizeColumns.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CColumnDlg::~CColumnDlg(CColumnDlg *this)
{
  LocalFree(*((HLOCAL *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 6);
}
