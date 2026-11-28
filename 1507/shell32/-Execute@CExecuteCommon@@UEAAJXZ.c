/*
 * XREFs of ?Execute@CExecuteCommon@@UEAAJXZ @ 0x180237E90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExecuteCommon::Execute(CExecuteCommon *this)
{
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 12))(
           *((_QWORD *)this - 1),
           *((_QWORD *)this + 11),
           0LL);
}
