/*
 * XREFs of VidSchiInterlockedRemoveEntryList
 * Callers:
 *     ?TerminateAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?WaitOnAllocationPresentQueue@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@I@Z
 *     VidSchBlockUntilNoUnorderedWaitsInDevice
 *     VidSchFlushDevice
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiWaitFlushCompletion
 *     VidSchSubmitCommand
 *     VidSchSubmitPagingCommand
 *     VidSchUnregisterCompletionEvent
 *     VidSchWaitForQueuedPresentLimit
 *     WaitDmaBufferNotBusy
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall VidSchiInterlockedRemoveEntryList(KSPIN_LOCK *a1, _QWORD *a2, _DWORD *a3)
{
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  bool v7; // di
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a1, &LockHandle);
  v5 = (_QWORD *)*a2;
  v6 = (_QWORD *)a2[1];
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || (_QWORD *)*v6 != a2 )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = v6;
  v7 = v6 == v5;
  if ( a3 )
  {
    --*a3;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
