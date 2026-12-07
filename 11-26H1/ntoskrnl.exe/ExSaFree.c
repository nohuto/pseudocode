/*
 * XREFs of ExSaFree
 * Callers:
 *     ExCleanupAutoExpandPushLock
 *     KiTraceCpuPartitionRundown
 *     PspProcessDelete
 *     RtlpHpLfhContextCleanup
 * Callees:
 *     ExpSaAllocatorFree
 *     KeLeaveGuardedRegion
 */

void __fastcall ExSaFree(unsigned __int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  unsigned int v4; // eax
  unsigned int v5; // ecx
  __int64 v6; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rdx
  struct _KTHREAD *v9; // rcx

  v2 = a2;
  v4 = ((unsigned int)a1 >> 13) & 0x3FFFF;
  _BitScanReverse(&v5, v4);
  v6 = v4 ^ (1 << v5);
  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)(*(_QWORD *)(ExSaPageGroupDescriptorArray + 8LL * (v5 - 2)) + 8 * v6 + 8);
  v9 = *(struct _KTHREAD **)(v8 + 16);
  --CurrentThread->SpecialApcDisable;
  ExpSaAllocatorFree(v9, v8, a1, (unsigned __int64)(v2 + 7) >> 3);
  KeLeaveGuardedRegion();
}
