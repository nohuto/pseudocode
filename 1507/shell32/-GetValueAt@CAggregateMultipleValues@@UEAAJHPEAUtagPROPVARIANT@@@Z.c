/*
 * XREFs of ?GetValueAt@CAggregateMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x18050C300
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::GetValueAt(
        CAggregateMultipleValues *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagPROPVARIANT *))(**((_QWORD **)this + 2) + 88LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
