/*
 * XREFs of ?Free@CLimitedMalloc@@UEAAXPEAX@Z @ 0x180264DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CLimitedMalloc::Free(CLimitedMalloc *this, void *a2)
{
  (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2), a2);
}
