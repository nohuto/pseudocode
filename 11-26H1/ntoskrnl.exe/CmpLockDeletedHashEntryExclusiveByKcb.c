/*
 * XREFs of CmpLockDeletedHashEntryExclusiveByKcb
 * Callers:
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDiscardKcb
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpReferenceHive
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char __fastcall CmpLockDeletedHashEntryExclusiveByKcb(ULONG_PTR BugCheckParameter4)
{
  ULONG_PTR v2; // rsi
  struct _KTHREAD *v3; // rdi
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx
  char result; // al

  v2 = *(_QWORD *)(BugCheckParameter4 + 32);
  v3 = (struct _KTHREAD *)(*(_QWORD *)(v2 + 1664)
                         + 24
                         * ((unsigned int)(*(_DWORD *)(v2 + 1672) - 1) & ((unsigned int)(101027
                                                                                       * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9))));
  v4 = (AutoBoost *)KeAbPreAcquire(v3, 0LL);
  v6 = v4;
  if ( _interlockedbittestandset64(&v3->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v3, v4, v3);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v3->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)KeGetCurrentThread();
  result = CmpReferenceHive(v2);
  if ( !result )
  {
    KeBugCheckEx(0x51u, 0x17uLL, v2, 8uLL, BugCheckParameter4);
  }
  return result;
}
