/*
 * XREFs of ObpRemoveObjectRoutine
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
 *     _guard_dispatch_icall_no_overrides
 *     ObpFreeObject
 */

void __fastcall ObpRemoveObjectRoutine(__int64 a1, char a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // [rsp+80h] [rbp+8h] BYREF

  v4 = (_QWORD *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 + 24) ^ BYTE1(a1))];
  if ( v4 == ObpTypeObjectType )
  {
    KeBugCheckEx(0xF4u, (ULONG_PTR)v4, a1 + 48, 0LL, 0LL);
  }
  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
  {
    guard_dispatch_icall_no_overrides(a1 + 48, 2LL, 0LL, 0LL, 0LL, &v5, 0, 0LL, 0);
  }
  if ( v4[17] )
  {
    if ( !a2 )
    {
      *(_BYTE *)(a1 + 27) |= 0x80u;
    }
    guard_dispatch_icall_no_overrides(a1 + 48);
  }
  ObpFreeObject(a1);
}
