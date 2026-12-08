/*
 * XREFs of AlpcpReceiveDirectMessagePort
 * Callers:
 *     AlpcpReceiveMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpLogReceiveMessage
 *     AlpcpLookupMessage
 *     AlpcpRemoveMessageCanceledQueue
 *     AlpcpRemoveMessageFromDirectQueue
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     sub_1409462B0
 */

__int64 __fastcall AlpcpReceiveDirectMessagePort(__int64 *a1, int a2, int a3, struct _KLOCK_ENTRIES *a4, int a5)
{
  __int64 result; // rax
  __int64 v7; // rbp
  struct _KLOCK_ENTRIES *v8; // r9
  ULONG_PTR v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // edi
  int v12; // eax
  BOOL v13; // r14d
  volatile signed __int64 *v14; // rdi
  void *v15; // rdx
  AutoBoost *v16; // rsi
  struct _KLOCK_ENTRIES *v17; // r9
  int v18; // ecx
  unsigned int v19; // ebx
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rsi
  __int64 v23; // rax
  AutoBoost *v24; // rax
  void *v25; // rdx
  AutoBoost *v26; // rsi
  ULONG_PTR BugCheckParameter2[9]; // [rsp+30h] [rbp-48h] BYREF

  BugCheckParameter2[0] = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v7 = *a1;
  result = AlpcpLookupMessage(*a1, a2, a3, (__int64)a4, BugCheckParameter2);
  if ( (int)result >= 0 )
  {
    v9 = BugCheckParameter2[0];
    v10 = *(_QWORD *)(BugCheckParameter2[0] + 16);
    if ( !v10 )
    {
      AlpcpUnlockMessage(BugCheckParameter2[0]);
      return 3221227266LL;
    }
    if ( v7 != v10 )
    {
      v11 = -1073740030;
LABEL_15:
      AlpcpUnlockMessage(BugCheckParameter2[0]);
      return v11;
    }
    v12 = *(_DWORD *)(BugCheckParameter2[0] + 40);
    v13 = (v12 & 0x20000) != 0 && v7 == *(_QWORD *)(BugCheckParameter2[0] + 64);
    if ( (v12 & 7) != 4 && !v13 )
    {
      v11 = -1073741811;
      goto LABEL_15;
    }
    v14 = (volatile signed __int64 *)(v7 + 352);
    v16 = (AutoBoost *)KeAbPreAcquire(v7 + 352, 0LL, 0LL, v8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 352), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)(v7 + 352), 0, v16, (struct _KLOCK_ENTRIES *)(v7 + 352));
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v18 = *(_DWORD *)(v7 + 416);
    if ( (v18 & 0x40) != 0 )
    {
      AlpcpUnlockMessage(v9);
      if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(v7 + 352));
      }
      v19 = -1073740032;
LABEL_30:
      KeAbPostRelease(v7 + 352);
      return v19;
    }
    if ( (v18 & 0x10) != 0 )
    {
      AlpcpUnlockMessage(v9);
      if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(v7 + 352));
      }
      v19 = -1073741759;
      goto LABEL_30;
    }
    if ( v13 )
    {
      v20 = (AutoBoost *)KeAbPreAcquire(v7 + 136, 0LL, 0LL, v17);
      v22 = v20;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 136), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 136), v20, (struct _KTHREAD *)(v7 + 136));
      }
      if ( v22 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v22, v21);
        }
        else
        {
          *((_BYTE *)v22 + 10) = 1;
        }
      }
      AlpcpRemoveMessageCanceledQueue(v7, v9);
      --*(_WORD *)(v9 - 30);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 136), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 136));
      }
      v23 = 136LL;
    }
    else
    {
      v24 = (AutoBoost *)KeAbPreAcquire(v7 + 200, 0LL, 0LL, v17);
      v26 = v24;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 200), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 200), v24, (struct _KTHREAD *)(v7 + 200));
      }
      if ( v26 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v26, v25);
        }
        else
        {
          *((_BYTE *)v26 + 10) = 1;
        }
      }
      AlpcpRemoveMessageFromDirectQueue(v7, v9);
      if ( ((unsigned int)sub_1409462B0((_QWORD *)(v9 + 104)) & a5) != 0 )
      {
        *(_WORD *)(v9 + 244) |= 0x2000u;
        AlpcpInsertMessagePendingQueue(v7, v9);
      }
      else
      {
        *(_WORD *)(v9 + 244) &= ~0x2000u;
        --*(_WORD *)(v9 - 30);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 200), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 200));
      }
      v23 = 200LL;
    }
    KeAbPostRelease(v23 + v7);
    if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v7 + 352));
    }
    KeAbPostRelease(v7 + 352);
    if ( AlpcpLogEnabled )
    {
      AlpcpLogReceiveMessage(v9);
    }
    a4->Thread = (_KTHREAD *)v9;
    return 0LL;
  }
  return result;
}
