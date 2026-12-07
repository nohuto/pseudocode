/*
 * XREFs of ExSaAllocate
 * Callers:
 *     EtwpCovSampCaptureContextStart
 *     ExpAllocateFannedOutPushLock
 *     KeInitializeProcess
 *     KiTraceCpuPartitionRundown
 *     RtlpHpEnvTlsAlloc
 * Callees:
 *     ExpSaAllocatorAllocate
 *     KeLeaveGuardedRegion
 */

__int64 __fastcall ExSaAllocate(unsigned int a1, unsigned int a2)
{
  __int64 v2; // r8
  ULONG_PTR v3; // rcx
  __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rax

  v2 = a1;
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    KeBugCheckEx(0x16Du, a2, 0LL, 0LL, 0LL);
  }
  v3 = ExSaNonPagedSlotAllocator;
  if ( (a2 & 1) != 0 )
  {
    v3 = ExSaPagedSlotAllocator;
  }
  v4 = -1LL;
  if ( v3 && (unsigned int)(v2 - 1) <= 0xFFF )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v4 = ExpSaAllocatorAllocate(v3, (unsigned __int64)(v2 + 7) >> 3);
    KeLeaveGuardedRegion();
  }
  return v4;
}
