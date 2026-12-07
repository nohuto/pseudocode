/*
 * XREFs of ObpDeferObjectDeletion
 * Callers:
 *     ExpAddCurrentThreadToThreadHistory
 *     ExpFreeOwnerEntry
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpReturnPoolQuota
 *     ExReturnPoolQuota
 *     FsRtlpClearOwner
 *     HalPutDmaAdapter
 *     IopBoostThreadCallback
 *     IopCallDriverReference
 *     IopCompleteIrpInFileObjectList
 *     IopDeleteFileObjectExtension
 *     IopDequeueIrpFromFileObject
 *     IopDropIrp
 *     IopFreeWaitCompletionPacket
 *     IopProcessWorkItem
 *     IopReleaseFileObjectLock
 *     IopUnloadSafeCompletion
 *     IoReferenceIoAttributionFromThread
 *     MiDeleteActiveTrimView
 *     MiDereferenceControlAreaFile
 *     MiFinishHardFault
 *     MiStoreFreeWriteSupport
 *     MiStoreModifiedWriteComplete
 *     MiStoreWriteModifiedPagePrepare
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     ObDereferenceObjectDeferDelete
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObDereferenceObjectExWithTag
 *     ObDereferenceObjectExWithTag2
 *     ObFastDereferenceObject
 *     ObFastDereferenceObjectDeferDelete
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDereferenceNamedObject
 *     PfSnGetFileInformation
 *     PsGetSessionObjectById
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 * Callees:
 *     ExQueueWorkItem
 *     KeAreInterruptsEnabled
 *     KiInsertQueueDpc
 */

void __fastcall ObpDeferObjectDeletion(signed __int64 a1)
{
  signed __int64 v1; // rdx
  signed __int64 i; // rax

  _m_prefetchw(&ObpRemoveObjectList);
  v1 = ObpRemoveObjectList;
  *(_QWORD *)(a1 + 8) = ObpRemoveObjectList;
  for ( i = _InterlockedCompareExchange64(&ObpRemoveObjectList, a1, v1);
        i != v1;
        i = _InterlockedCompareExchange64(&ObpRemoveObjectList, a1, i) )
  {
    v1 = i;
    *(_QWORD *)(a1 + 8) = i;
  }
  if ( !v1 )
  {
    if ( KeAreInterruptsEnabled() && KeGetCurrentIrql() <= 2u )
    {
      ExQueueWorkItem(&ObpRemoveObjectWorkItem, CriticalWorkQueue);
    }
    else
    {
      KiInsertQueueDpc((ULONG_PTR)&ObpRemoveObjectDpc, 0LL, 0LL, 0LL, 0);
    }
  }
}
