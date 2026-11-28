/*
 * XREFs of ?Read@CStreamWithLayoutType@@UEAAJPEAXKPEAK@Z @ 0x180062790
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStreamWithLayoutType::Read(
        CStreamWithLayoutType *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
