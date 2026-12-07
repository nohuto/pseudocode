/*
 * XREFs of KeWaitForGate
 * Callers:
 *     KeGenericCallDpcEx
 *     KeRcuSynchronize
 *     KeSrcuFree
 *     KeSrcuSynchronize
 *     KiEpfStart
 *     KiExecuteDpc
 *     MiAttemptSectionDelete
 *     MiChangingSubsectionProtos
 *     MiCheckPurgeAndUpMapCount
 *     MiDeleteHardwareAccelerators
 *     MiDrainControlAreaWrites
 *     MiIncrementLargeSubsections
 *     MiLockControlAreaSectionExtend
 *     MiPrepareSegmentForDeletion
 *     MiReferenceControlArea
 *     MiResolveAwePageConflict
 *     MiUnlinkWorkingSet
 *     MiUseThreads
 *     MiWaitForExtentDeletions
 *     MiWaitForInFlightAcceleratorDeletions
 *     MiWaitForPageWriteCompletion
 *     MiWaitForVadDeletion
 *     MmScrubMemory
 *     PspMarkSessionDeletePending
 *     PspQueryWorkingSetWatch
 *     sub_140C84E10
 *     sub_140C9383C
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiBeginThreadWait
 *     KiCommitThreadWait
 *     KiFastExitThreadWait
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeWaitForGate(__int64 a1, int a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  struct _LIST_ENTRY *v4; // r14
  int v6; // r13d
  $D206242098853AAB1DDE062E13479885 *v8; // r15
  unsigned __int8 CurrentIrql; // bp
  unsigned int v10; // ebp
  struct _LIST_ENTRY *v11; // rax

  CurrentThread = KeGetCurrentThread();
  v4 = (struct _LIST_ENTRY *)(a1 + 8);
  v6 = a2;
  v8 = &CurrentThread->320;
  do
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    CurrentThread->WaitIrql = CurrentIrql;
    v10 = KiBeginThreadWait((ULONG_PTR)CurrentThread, a3, v6, 0, 0);
    if ( v10 )
    {
      break;
    }
    CurrentThread->WaitBlock[0].WaitType = 1;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 0;
    CurrentThread->WaitBlock[0].Object = (PVOID)a1;
    KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
    if ( *(_DWORD *)(a1 + 4) )
    {
      *(_DWORD *)(a1 + 4) = 0;
      _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
      KiFastExitThreadWait(KeGetCurrentPrcb(), (ULONG_PTR)CurrentThread, 0);
      return v10;
    }
    v11 = *(struct _LIST_ENTRY **)(a1 + 16);
    if ( v11->Flink != v4 )
    {
      __fastfail(3u);
    }
    v8->WaitBlock[0].WaitListEntry.Flink = v4;
    CurrentThread->WaitBlock[0].WaitListEntry.Blink = v11;
    v11->Flink = (struct _LIST_ENTRY *)v8;
    *(_QWORD *)(a1 + 16) = v8;
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    CurrentThread->WaitBlockCount = 1;
    v10 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, 0, 0LL, 0, 0LL);
  }
  while ( v10 == 256 );
  return v10;
}
