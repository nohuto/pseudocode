/*
 * XREFs of ?AddCondition@CTaskConditionCombiner@@UEAAJPEAUITaskCondition@@@Z @ 0x180402A90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskConditionCombiner::AddCondition(HDPA *this, struct ITaskCondition *a2)
{
  unsigned int v3; // ebx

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
