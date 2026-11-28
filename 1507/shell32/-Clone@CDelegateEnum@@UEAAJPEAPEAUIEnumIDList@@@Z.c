/*
 * XREFs of ?Clone@CDelegateEnum@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x180435F70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateEnum::Clone(CDelegateEnum *this, struct IEnumIDList **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IEnumIDList **))(**((_QWORD **)this + 3) + 48LL))(
           *((_QWORD *)this + 3),
           a2);
}
