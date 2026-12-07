/*
 * XREFs of MiReturnCrossPartitionCharges
 * Callers:
 *     MiCommitVadGetCharges
 *     MiCreateLargePfnList
 *     MiDeleteAweInfoPageRuns
 *     MiFreeContiguousLargePageRun
 *     MiFreeLargePages
 *     MiGetSubsectionCharges
 *     MiReturnCloneCharges
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnmapViewSubsections
 *     NtFreeUserPhysicalPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiReturnCrossPartitionCharge
 */

void __fastcall MiReturnCrossPartitionCharges(__int64 a1, int a2, char a3, __int64 a4)
{
  LONG *v5; // rbx
  _KEVENT *v9; // rdi
  LONG *v10; // rcx
  KIRQL v11; // si
  int v12; // eax
  __int64 v13; // r8

  v5 = (LONG *)(a1 + 2112);
  v9 = 0LL;
  v10 = (LONG *)(a1 + 2112);
  if ( KeGetCurrentIrql() == 2 )
  {
    v11 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v10);
  }
  else
  {
    v11 = ExAcquireSpinLockExclusive(v10);
  }
  v12 = MiReturnCrossPartitionCharge(a1, a2, a4);
  if ( (a3 & 1) != 0 )
  {
    v12 = MiReturnCrossPartitionCharge(a1, a2 + 1, v13);
  }
  if ( v12 )
  {
    v9 = *(_KEVENT **)(a1 + 3152);
  }
  if ( v11 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v11);
  }
  if ( v9 )
  {
    KeSetEvent(v9, 1, 0);
  }
}
