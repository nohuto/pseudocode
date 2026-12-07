/*
 * XREFs of ObAuditInheritedHandleProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ExUnlockHandleTableEntry
 *     SeAuditHandleDuplication
 */

char __fastcall ObAuditInheritedHandleProcedure(
        __int64 a1,
        volatile signed __int64 *a2,
        unsigned __int64 a3,
        __int64 *a4)
{
  __int64 v5; // rbx

  v5 = *(__int64 *)a2 >> 17;
  ExUnlockHandleTableEntry(a1, a2);
  if ( (v5 & 4) != 0 )
  {
    SeAuditHandleDuplication(a3, a3, a4[1], *a4);
  }
  return 0;
}
