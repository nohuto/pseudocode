/*
 * XREFs of CmpInitializeDelayDerefContext
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmKeyBodyReplicateToVirtual
 *     CmpCleanUpHigherLayerKcbCaches
 *     CmpCleanUpKCBCacheTable
 *     CmpCloneHwProfile
 *     CmpCommitLightWeightTransaction
 *     CmpCompleteUnloadKey
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpLinkHiveToMaster
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpPerformUnloadKey
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRefreshHive
 *     CmpSaveBootControlSet
 *     CmpTransMgrFreeVolatileData
 *     CmpUnfreezeHive
 *     CmQueryKey
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSetValueKey
 * Callees:
 *     <none>
 */

void __fastcall CmpInitializeDelayDerefContext(_QWORD *a1)
{
  a1[1] = a1;
  *a1 = a1;
}
