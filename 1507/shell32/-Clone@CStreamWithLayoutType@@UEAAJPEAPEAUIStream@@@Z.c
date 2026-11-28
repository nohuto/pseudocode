/*
 * XREFs of ?Clone@CStreamWithLayoutType@@UEAAJPEAPEAUIStream@@@Z @ 0x1802D0260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStreamWithLayoutType::Clone(CStreamWithLayoutType *this, struct IStream **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IStream **))(**((_QWORD **)this + 3) + 104LL))(
           *((_QWORD *)this + 3),
           a2);
}
