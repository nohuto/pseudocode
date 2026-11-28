/*
 * XREFs of ?AppendValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18050BF30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18050C540 (-InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 */

int __fastcall CAggregateMultipleValues::AppendValue(CAggregateMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int result; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2), &v5);
  if ( result >= 0 )
    return CAggregateMultipleValues::InsertValue(this, v5, a2);
  return result;
}
