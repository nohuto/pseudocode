/*
 * XREFs of RtlTraceDatabaseAdd
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTraceDatabaseAcquireLock
 *     RtlpTraceDatabaseInternalAdd
 *     RtlpTraceDatabaseReleaseLock
 */

char __fastcall RtlTraceDatabaseAdd(__int64 a1, unsigned int a2, const void *a3, __int64 *a4)
{
  RtlpTraceDatabaseAcquireLock(a1);
  LOBYTE(a4) = RtlpTraceDatabaseInternalAdd(a1, a2, a3, a4);
  RtlpTraceDatabaseReleaseLock(a1);
  return (char)a4;
}
