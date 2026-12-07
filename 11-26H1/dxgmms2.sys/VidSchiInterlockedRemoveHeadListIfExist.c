/*
 * XREFs of VidSchiInterlockedRemoveHeadListIfExist
 * Callers:
 *     ?VidSchiAllocatePacketFromGuaranteedPacketPool@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU_VIDSCH_CONTEXT@@@Z
 *     ?VidSchiDecrementHwQueueReference@@YAXPEAUVIDSCH_HW_QUEUE@@_N@Z
 *     VidSchiAllocateDmaPacket
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiDecrementContextReference
 *     VidSchiSetTransferContextRunningTime
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchiSwitchContext
 *     VidSchSubmitCommand
 *     VidSchSubmitPagingCommand
 * Callees:
 *     <none>
 */

_QWORD *__fastcall VidSchiInterlockedRemoveHeadListIfExist(KSPIN_LOCK *a1, _QWORD **a2, _DWORD *a3)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1, &LockHandle);
  v6 = *a2;
  if ( *a2 != a2 )
  {
    if ( (_QWORD **)v6[1] != a2 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
      __fastfail(3u);
    }
    *a2 = v7;
    v5 = v6;
    v7[1] = a2;
    if ( a3 )
    {
      --*a3;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
