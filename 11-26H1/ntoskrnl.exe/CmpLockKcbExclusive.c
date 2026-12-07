/*
 * XREFs of CmpLockKcbExclusive
 * Callers:
 *     CmDeleteKey
 *     CmKeyBodyReplicateToVirtual
 *     CmLockKeyForWrite
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDoParseKey
 *     CmpDrainDelayDerefContext
 *     CmpEnlistKeyBody
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpGlobalUnlockKeyForWrite
 *     CmpLockKcbStackExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpRemoveHiveFromNamespace
 *     CmpReplicateKeyToVirtual
 *     CmpResolveHiveLoadConflict
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpStartSiloRegistryNamespace
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmSetValueKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

struct _KTHREAD *__fastcall CmpLockKcbExclusive(__int64 a1)
{
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx
  struct _KTHREAD *result; // rax

  v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 48), 0LL);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 48), v2, (struct _KTHREAD *)(a1 + 48));
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  result = KeGetCurrentThread();
  *(_QWORD *)(a1 + 56) = result;
  return result;
}
