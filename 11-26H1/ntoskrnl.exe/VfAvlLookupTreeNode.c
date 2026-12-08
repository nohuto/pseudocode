/*
 * XREFs of VfAvlLookupTreeNode
 * Callers:
 *     IovpCallDriver1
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
 *     VfCheckForLookaside
 *     VfCheckForResource
 *     VfDeleteResource
 *     VfLookasideAdd
 *     VfLookasideDelete
 *     VfRemLockDeleteMemoryRange
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversEnableVerifier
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
 *     FindNodeOrParent
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViAvlRaiseIrqlSafe
 *     ViAvlReleaseTableLockFromDpcLevel
 *     ViAvlTableIndex
 */

__int64 __fastcall VfAvlLookupTreeNode(__int64 *a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 *v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r13
  unsigned __int64 i; // r15
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  RTL_AVL_TABLE *v17; // r13
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rax
  __int64 v20; // r8
  RTL_AVL_TABLE *v21; // rbx
  unsigned __int64 v22; // [rsp+20h] [rbp-10h] BYREF
  __int64 v23; // [rsp+28h] [rbp-8h]
  __int64 v25; // [rsp+80h] [rbp+50h] BYREF

  v4 = 0LL;
  v6 = a4;
  v8 = a1;
  if ( !a4 )
  {
    v6 = *a1;
  }
  v9 = a3 & 0xFFFFFFFFFFFFF000uLL;
  v10 = (v6 + (a3 & 0xFFF) + 4095) >> 12;
  if ( (a3 & 0xFFFFFFFFFFFFF000uLL) != a3 )
  {
    v22 = a3;
    v14 = v6;
    if ( v10 > 1 )
    {
      v14 = 4096LL;
    }
    v23 = v14;
    v15 = ViAvlTableIndex((__int64)a1, a3);
    v17 = (RTL_AVL_TABLE *)(*(_QWORD *)(v16 + 16) + 192 * v15);
    ViAvlRaiseIrqlSafe(a2);
    ViAvlAcquireTableLockAtDpcLevelSafe((__int64)v17, a2);
    v25 = 0LL;
    if ( (unsigned int)FindNodeOrParent(v17, (__int64)&v22, &v25) == 1 )
    {
      v4 = v25 + 32;
      if ( v25 != -32 )
      {
        return v4;
      }
    }
    ViAvlReleaseTableLockFromDpcLevel((__int64)v17, a2);
    v8 = a1;
    --v10;
    v9 += 4096LL;
  }
  v11 = 0LL;
  for ( i = v6 + a3; v11 < v10; v9 = v18 )
  {
    v18 = v9 + 4096;
    v22 = v9;
    if ( v9 + 4096 <= i )
    {
      v23 = 4096LL;
    }
    else
    {
      v23 = i - v9;
    }
    v19 = ViAvlTableIndex((__int64)v8, v9);
    v21 = (RTL_AVL_TABLE *)(*(_QWORD *)(v20 + 16) + 192 * v19);
    ViAvlRaiseIrqlSafe(a2);
    ViAvlAcquireTableLockAtDpcLevelSafe((__int64)v21, a2);
    v25 = 0LL;
    if ( (unsigned int)FindNodeOrParent(v21, (__int64)&v22, &v25) == 1 )
    {
      v4 = v25 + 32;
      if ( v25 != -32 )
      {
        return v4;
      }
    }
    else
    {
      v4 = 0LL;
    }
    ViAvlReleaseTableLockFromDpcLevel((__int64)v21, a2);
    v8 = a1;
    ++v11;
  }
  return v4;
}
