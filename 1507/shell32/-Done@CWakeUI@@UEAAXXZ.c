/*
 * XREFs of ?Done@CWakeUI@@UEAAXXZ @ 0x180468070
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CWakeUI::Done(CWakeUI *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 9);
  *((_DWORD *)this + 14) = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 296LL))(v1);
}
