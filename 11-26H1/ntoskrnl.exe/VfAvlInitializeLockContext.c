/*
 * XREFs of VfAvlInitializeLockContext
 * Callers:
 *     DifEnumeratePluginData
 *     IovpCallDriver1
 *     VerifierIoInitializeRemoveLockEx
 *     VerifierIoWMIRegistrationControl
 *     VerifierKeAcquireInStackQueuedSpinLockAtDpcLevel
 *     VerifierKeAcquireInStackQueuedSpinLockCommon
 *     VerifierKeAcquireInStackQueuedSpinLockForDpcCommon
 *     VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireQueuedSpinLock
 *     VerifierKeAcquireQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireSpinLockAtDpcLevel
 *     VerifierKeSynchronizeExecution
 *     VerifierKeTryToAcquireQueuedSpinLock
 *     VerifierKeTryToAcquireQueuedSpinLockRaiseToSynch
 *     VerifierKeTryToAcquireSpinLockAtDpcLevel
 *     VerifierPortKeAcquireSpinLockNoXdv
 *     VfAvlDeleteAllTreeNodes
 *     VfCheckForLookaside
 *     VfCheckForResource
 *     VfDeleteResource
 *     VfLookasideAdd
 *     VfLookasideDelete
 *     VfRemLockDeleteMemoryRange
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversEnableVerifier
 *     VfTargetDriversGetCounters
 *     VfTargetEtwRegister
 *     VfTargetEtwUnregister
 *     VfTargetFreeContiguousMemory
 *     VfTargetRecoverIoCallbacks
 *     VfTargetReplaceIoCallbacks
 *     VfTargetWMIRegistrationControl
 *     VfTrackResource
 *     VfWmiVerifyIrpStackUpward
 *     ViDevObjAdd
 *     ViDevObjRemove
 *     ViFaultsInjectionNotification
 *     ViKeAcquireSpinLockCommon
 *     ViRemLockDeleteFirstTreeNode
 *     ViRemLockFindSurrogate
 *     ViTargetAddToCounter
 *     ViTargetAddToCounter2
 *     ViTargetIncrementCounter
 *     ViTargetTrackContiguousMemory
 *     ViTargetWMIDeregister
 * Callees:
 *     <none>
 */

__int64 __fastcall VfAvlInitializeLockContext(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 12) = 4;
  }
  return result;
}
