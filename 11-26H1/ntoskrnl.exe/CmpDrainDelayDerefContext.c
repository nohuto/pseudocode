/*
 * XREFs of CmpDrainDelayDerefContext
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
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
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockKcbExclusive
 *     CmpUnlockHashEntry
 *     CmpUnlockKcb
 */

void __fastcall CmpDrainDelayDerefContext(_QWORD *a1, char a2)
{
  _QWORD *v4; // r14
  __int64 v5; // rax
  char *v6; // r12
  unsigned int v7; // ebx
  __int64 v8; // rax
  char *v9; // r15
  __int64 v10; // rcx

  if ( (_QWORD *)*a1 != a1 )
  {
    while ( 1 )
    {
      v4 = (_QWORD *)*a1;
      if ( (_QWORD *)*a1 == a1 )
      {
        break;
      }
      if ( (_QWORD *)v4[1] != a1 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      {
        __fastfail(3u);
      }
      *a1 = v5;
      *(_QWORD *)(v5 + 8) = a1;
      v4[1] = v4;
      *v4 = v4;
      *((_BYTE *)v4 - 160) &= ~1u;
      v6 = (char *)*(v4 - 24);
      v7 = *((_DWORD *)v4 - 52);
      CmpLockHashEntryExclusiveByKcb((ULONG_PTR)(v4 - 28));
      CmpLockKcbExclusive((__int64)(v4 - 28));
      v8 = *(v4 - 4);
      v9 = 0LL;
      if ( v8 )
      {
        v10 = *(_QWORD *)(v8 + 24);
        if ( v10 )
        {
          v9 = *(char **)(v10 + 16);
          CmpUnlockKcb((char *)v4 - 224);
          CmpLockKcbExclusive((__int64)v9);
          CmpLockKcbExclusive((__int64)(v4 - 28));
        }
      }
      CmpDereferenceKeyControlBlockWithLock((char *)v4 - 224, (__int64)a1, a2);
      CmpUnlockKcb((char *)v4 - 224);
      if ( v9 )
      {
        CmpUnlockKcb(v9);
      }
      CmpUnlockHashEntry(v6, v7);
    }
  }
}
