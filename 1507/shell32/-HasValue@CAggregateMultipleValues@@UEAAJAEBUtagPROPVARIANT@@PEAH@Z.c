/*
 * XREFs of ?HasValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x18050C360
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::HasValue(
        CAggregateMultipleValues *this,
        const struct tagPROPVARIANT *a2,
        int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *, int *))(**((_QWORD **)this + 2) + 56LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
