/*
 * XREFs of KeSetQuantumProcess
 * Callers:
 *     KeSetPriorityAndQuantumProcess
 *     PsChangeQuantumTable
 *     PspApplyJobLimitsToProcess
 * Callees:
 *     KiAcquireProcessLockExclusive
 *     KiReleaseProcessLockExclusive
 */

void __fastcall KeSetQuantumProcess(struct _KPROCESS *a1, char a2)
{
  __int64 v4; // rdx
  struct _KPROCESS *i; // rax
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  if ( a1->QuantumReset != a2 )
  {
    KiAcquireProcessLockExclusive(a1, &v6);
    a1->QuantumReset = a2;
    for ( i = (struct _KPROCESS *)a1->ThreadListHead.Flink;
          i != (struct _KPROCESS *)&a1->ThreadListHead;
          i = *(struct _KPROCESS **)&i->Header.Lock )
    {
      BYTE3(i[-1].UserDirectoryTableBase) = a2;
    }
    LOBYTE(v4) = v6;
    KiReleaseProcessLockExclusive(a1, v4);
  }
}
