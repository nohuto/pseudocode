/*
 * XREFs of ?GetPropertyKey@CAggregateMultipleValues@@UEAAJPEAU_tagpropertykey@@@Z @ 0x18024B890
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::GetPropertyKey(CAggregateMultipleValues *this, struct _tagpropertykey *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           a2);
}
