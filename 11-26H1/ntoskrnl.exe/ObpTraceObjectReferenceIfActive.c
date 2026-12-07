/*
 * XREFs of ObpTraceObjectReferenceIfActive
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     CcReferenceSharedCacheMapFileObject
 *     MiProtoFaultLog
 *     MiReferenceControlAreaFile
 *     MiReferenceControlAreaFileWithTag
 *     MiStoreWriteModifiedPagePrepare
 *     MmFlushSection
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     ObFastReferenceObject
 *     ObpLookupObjectName
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceObjectByPointer
 *     ObReferenceObjectByPointerWithTag
 *     ObReferenceObjectExWithTag
 *     ObReferenceObjectSafe
 *     ObReferenceObjectSafeWithTag
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 *     PsReferencePrimaryTokenWithTag
 * Callees:
 *     ObpPushStackInfo
 */

__int64 __fastcall ObpTraceObjectReferenceIfActive(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( ObpTraceFlags )
  {
    return ObpPushStackInfo(a1, a2, a3);
  }
  return result;
}
