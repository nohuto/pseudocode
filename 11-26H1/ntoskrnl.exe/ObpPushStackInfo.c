/*
 * XREFs of ObpPushStackInfo
 * Callers:
 *     CcUnmapAndPurge
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCreateKeyBody
 *     CmpIsSystemEntity
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpRegisterUMProvider
 *     ExpAddCurrentThreadToThreadHistory
 *     ExpFreeOwnerEntry
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpReturnPoolQuota
 *     ExReturnPoolQuota
 *     FsRtlpClearOwner
 *     FsRtlpRequestShareableOplock
 *     FsRtlPrivateCheckWaitingLocks
 *     HalPutDmaAdapter
 *     IopAllocRealFileObject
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
 *     MiProtoFaultLog
 *     MiStoreFreeWriteSupport
 *     MiStoreModifiedWriteComplete
 *     MiStoreWriteModifiedPagePrepare
 *     MmFlushSection
 *     NtCreateEvent
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     NtWriteFile
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObDereferenceObjectDeferDelete
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObDereferenceObjectExWithTag
 *     ObDereferenceObjectExWithTag2
 *     ObFastDereferenceObject
 *     ObFastDereferenceObjectDeferDelete
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObpDereferenceNamedObject
 *     ObpEnableObjectRefTrace
 *     ObpLookupObjectName
 *     ObpTraceObjectReferenceIfActive
 *     ObReferenceFileObjectForWrite
 *     ObRetagReferences
 *     ObWaitForMultipleObjects
 *     PfSnGetFileInformation
 *     PsGetSessionObjectById
 *     PsImpersonateClient
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 *     PsQueryProcessAttributes
 *     RtlpQueryLowBoxId
 *     SeDeleteAccessState
 *     SepCreateClientSecurityEx
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 * Callees:
 *     EtwTraceObjectOperation
 *     memset_0
 *     MmCanThreadFault
 *     ObpDeferPushRefDerefInfo
 *     ObpPushRefDerefInfo
 *     RtlCaptureStackBackTrace
 */

void __fastcall ObpPushStackInfo(__int64 a1, __int16 a2, unsigned int a3)
{
  unsigned int v4; // edi
  USHORT v6; // ax
  int v7; // r14d
  signed __int32 v8; // ebp
  BOOL CanThreadFault; // eax
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  __int16 v12; // cx
  PVOID BackTrace[16]; // [rsp+30h] [rbp-A8h] BYREF
  int v14; // [rsp+B0h] [rbp-28h]

  v4 = a2;
  memset_0(BackTrace, 0, 0x88uLL);
  if ( (xmmword_140FC1C10 & 0x80u) != 0LL )
  {
    v11 = v4;
    if ( (v4 & 0x8000u) != 0 )
    {
      v11 = -v4;
      v12 = 4403;
    }
    else
    {
      v12 = 4402;
    }
    EtwTraceObjectOperation(v12, a1, v11, a3);
  }
  if ( (ObpTraceFlags & 0xF3) != 0 && (*(_BYTE *)(a1 + 25) & 1) != 0 )
  {
    v6 = RtlCaptureStackBackTrace(1u, 0x10u, BackTrace, 0LL);
    v7 = v6;
    if ( v6 < 0x10u )
    {
      memset_0(&BackTrace[v6], 0, 8LL * (16 - (unsigned int)v6));
    }
    v14 = v7;
    v8 = _InterlockedExchangeAdd(&ObpStackSequence, 1u);
    CanThreadFault = MmCanThreadFault();
    v10 = v8 + 1;
    if ( CanThreadFault )
    {
      ObpPushRefDerefInfo(a1, v4, v10, (__int64)BackTrace, a3);
    }
    else
    {
      ObpDeferPushRefDerefInfo(a1, v4, v10, (__int64)BackTrace, a3);
    }
  }
}
