/*
 * XREFs of ExGetHandlePointer
 * Callers:
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     EtwpObjectHandleEnumCallback
 *     ExDupHandleTable
 *     ExQueryProcessHandleInformation
 *     IopQueryProcessIdsUsingFile
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcImpersonateClientOfPort
 *     NtWriteFile
 *     ObCloseHandleTableEntry2
 *     ObpAuditObjectAccess
 *     ObpCaptureHandleInformation
 *     ObpCaptureHandleInformationEx
 *     ObpEnumFindHandleProcedure
 *     ObpReferenceObjectByHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObpShutdownCloseHandleProcedure
 *     ObReferenceFileObjectForWrite
 *     ObSetHandleAttributes
 *     PnpHandleProcessWalkWorker
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 *     RtlLookupAtomInAtomTable
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpHashStringToAtom
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ExGetHandlePointer(__int64 *a1)
{
  return (*a1 >> 16) & 0xFFFFFFFFFFFFFFF0uLL;
}
