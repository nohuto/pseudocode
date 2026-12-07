/*
 * XREFs of ObpHandleRevocationBlockRemoveObject
 * Callers:
 *     ExpAddCurrentThreadToThreadHistory
 *     ExpLeaveWorkerFactoryAwayMode
 *     HalPutDmaAdapter
 *     IopCompleteIrpInFileObjectList
 *     IopDeleteFileObjectExtension
 *     IopDequeueIrpFromFileObject
 *     IopDropIrp
 *     IopFreeWaitCompletionPacket
 *     IopProcessWorkItem
 *     IopReleaseFileObjectLock
 *     IopUnloadSafeCompletion
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDereferenceNamedObject
 *     ObpProcessRemoveObjectQueue
 *     PfSnGetFileInformation
 *     PsGetSessionObjectById
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_2259030329__private_IsEnabledDeviceUsageNoInline
 *     ObpHandleRevocationBlockRemoveInsertedObject
 */

void __fastcall ObpHandleRevocationBlockRemoveObject(__int64 a1)
{
  volatile signed __int64 *v1; // rbx
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax

  v1 = *(volatile signed __int64 **)(a1 + 16);
  if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v1 )
    {
      if ( v1 == (volatile signed __int64 *)_InterlockedCompareExchange64(
                                              (volatile signed __int64 *)(a1 + 16),
                                              0LL,
                                              (signed __int64)v1) )
      {
        v3 = _InterlockedExchangeAdd64(v1 + 4, 0xFFFFFFFFFFFFFFFFuLL);
        v4 = v3 <= 1;
        v5 = v3 - 1;
        if ( v4 )
        {
          if ( v5 )
          {
            __fastfail(0xEu);
          }
          ExFreePoolWithTag((PVOID)v1, 0);
        }
      }
    }
  }
  else if ( (unsigned __int64)v1 > 2 )
  {
    ObpHandleRevocationBlockRemoveInsertedObject((__int64 *)a1, (signed __int64)v1, 0LL, 0);
  }
}
