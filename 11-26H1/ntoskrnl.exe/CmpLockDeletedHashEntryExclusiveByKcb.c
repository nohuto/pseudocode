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
  struct _KLOCK_ENTRIES *v1; // r9
  ULONG_PTR v3; // rsi
  unsigned __int64 *v4; // rdi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbx
  char result; // al

  v3 = *(_QWORD *)(BugCheckParameter4 + 32);
  v4 = (unsigned __int64 *)(*(_QWORD *)(v3 + 1664)
                          + 24
                          * ((unsigned int)(*(_DWORD *)(v3 + 1672) - 1) & ((unsigned int)(101027
                                                                                        * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9))));
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)v4, 0LL, 0LL, v1);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  result = CmpReferenceHive(v3);
  if ( !result )
  {
    KeBugCheckEx(0x51u, 0x17uLL, v3, 8uLL, BugCheckParameter4);
  }
  return result;
}
