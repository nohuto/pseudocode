/*
 * XREFs of ?LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180264160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x180263A9C (-CheckAndReportError@@YAJJ@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::LeaveFolder(CDelegatingTransfer *this, struct IShellItem *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx

  v2 = *((_QWORD *)this + 9);
  v3 = -2147418113;
  if ( v2 )
    return (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *))(*(_QWORD *)v2 + 120LL))(
             *((_QWORD *)this + 9),
             a2);
  else
    CheckAndReportError(2147549183LL);
  return v3;
}
