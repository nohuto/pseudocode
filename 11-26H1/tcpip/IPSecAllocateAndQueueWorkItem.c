/*
 * XREFs of IPSecAllocateAndQueueWorkItem @ 0x140275A5C
 * Callers:
 *     IPsecStartOffload @ 0x14019BFF8 (IPsecStartOffload.c)
 *     IPSecUnplumbSa @ 0x140272050 (IPSecUnplumbSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x140272790 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x140272814 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14027297C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1402753B4 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPsecQueueAsyncPendComplete @ 0x1402759D0 (IPsecQueueAsyncPendComplete.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x140275BD0 (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 */

__int64 __fastcall IPSecAllocateAndQueueWorkItem(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v12; // [rsp+90h] [rbp+18h] BYREF

  v12 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAllocFromNPagedLookasideList(&gIPSecWorkItemModule, &v12);
  v5 = v12;
  v6 = v4;
  if ( !v4 )
  {
    v12[3] = a2;
    v5[2] = a1;
    if ( !(unsigned __int8)IPSecCheckDriverUnloadingAndIncrementOperationCount() )
    {
      WfpAcquireSpinLock(&qword_1402302C0, &LockHandle);
      v8 = qword_1402302C8;
      if ( *(__int64 **)(qword_1402302C8 + 8) != &qword_1402302C8 )
        __fastfail(3u);
      *v5 = qword_1402302C8;
      v5[1] = &qword_1402302C8;
      *(_QWORD *)(v8 + 8) = v5;
      qword_1402302C8 = (__int64)v5;
      LODWORD(qword_1402302D8) = qword_1402302D8 + 1;
      if ( !HIDWORD(qword_1402302D8) )
      {
        IoQueueWorkItem(qword_1402302E0, IPSecServiceWorkItems, DelayedWorkQueue, 0LL);
        HIDWORD(qword_1402302D8) = 1;
      }
      if ( gWfpPerProContext )
      {
        v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v9 == 4 )
          *v9 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v6;
    }
    v6 = WfpReportSysErrorAsNtStatus(v7, (int)"IPSecAllocateAndQueueWorkItem", -1073741077);
    if ( !v6 )
      return v6;
  }
  if ( !v5 || (WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, (PVOID *)&v12), v6) )
    WfpReportErrorIPSec(v6, (int)"IPSecAllocateAndQueueWorkItem", 203);
  return v6;
}
