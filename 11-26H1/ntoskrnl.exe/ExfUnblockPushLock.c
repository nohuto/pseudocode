/*
 * XREFs of ExfUnblockPushLock
 * Callers:
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     CmFcpFeatureUsageProviderSubscriptionWrapper
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpManagerProcessUsageDataProviders
 *     CmpCallCallBacksEx
 *     CmpCommitLightWeightTransaction
 *     CmpCompleteUnloadKey
 *     CmpDeleteKeyObject
 *     CmpEnumerateCallback
 *     CmpLateUnloadHiveWorker
 *     CmpPerformUnloadKey
 *     CmpTransInitializeTransaction
 *     CmpTransSearchAddTrans
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExpSnapShotHandleTables
 *     ExUnlockHandleTableEntry
 *     IopQueryProcessIdsUsingFile
 *     MiLockImageSection
 *     NtAlpcImpersonateClientOfPort
 *     NtWriteFile
 *     ObCloseHandleTableEntry2
 *     ObpAuditObjectAccess
 *     ObpEnumFindHandleProcedure
 *     ObpProcessRemoveObjectQueue
 *     ObpReferenceObjectByHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObQueryObjectAuditingByHandle
 *     ObReferenceFileObjectForWrite
 *     ObSetHandleAttributes
 *     PnpHandleProcessWalkWorker
 *     PopBatteryWorker
 *     PspClearProcessThreadCidRefs
 *     PsSetVmProcessorHostProcess
 *     RtlLookupAtomInAtomTable
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpHashStringToAtom
 * Callees:
 *     ExpUnblockPushLock
 */

__int64 __fastcall ExfUnblockPushLock(__int64 a1, __int64 a2)
{
  return ExpUnblockPushLock(a1, a2, 0LL);
}
