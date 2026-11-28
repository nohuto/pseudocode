/*
 * XREFs of ?AddCondition@CTaskConditionCombiner@@UEAAJPEAUITaskCondition@@@Z @ 0x1802E0B30
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTaskConditionCombiner::AddCondition(HDPA *this, struct ITaskCondition *a2)
{
  unsigned int v3; // edi

  if ( DPA_InsertPtr(this[2], 0x7FFFFFFF, a2) == -1 )
  {
    return (unsigned int)-2147024882;
  }
  else
  {
    v3 = 0;
    (*(void (__fastcall **)(struct ITaskCondition *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return v3;
}
