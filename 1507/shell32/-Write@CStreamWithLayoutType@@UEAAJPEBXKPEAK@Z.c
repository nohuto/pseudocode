/*
 * XREFs of ?Write@CStreamWithLayoutType@@UEAAJPEBXKPEAK@Z @ 0x1802D1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStreamWithLayoutType::Write(
        CStreamWithLayoutType *this,
        const void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, const void *, _QWORD, unsigned int *))(**((_QWORD **)this + 3) + 32LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
