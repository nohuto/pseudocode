/*
 * XREFs of VfAvlCleanupLockContext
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
 *     VfTargetDriversAdd
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversEnableVerifier
 *     VfTargetDriversGetCounters
 *     VfTargetDriversGetNode
 *     VfTargetDriversRemove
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
 *     KiLowerIrqlProcessIrqlFlags
 *     ViAvlReleaseTableLockFromDpcLevel
 */

__int64 __fastcall VfAvlCleanupLockContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rdi

  if ( (*(_BYTE *)(a1 + 12) & 2) != 0 )
  {
    result = ViAvlReleaseTableLockFromDpcLevel(*(_QWORD *)a1, a1);
  }
  if ( (*(_BYTE *)(a1 + 12) & 1) != 0 )
  {
    result = *(unsigned int *)(a1 + 16);
    if ( (result & 0xF) == 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 8);
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = *(_BYTE *)(a1 + 8);
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(v4);
      *(_BYTE *)(a1 + 12) &= ~1u;
      *(_BYTE *)(a1 + 8) = 0;
    }
  }
  return result;
}
