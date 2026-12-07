/*
 * XREFs of AlpcpFlushQueue
 * Callers:
 *     AlpcpFlushMessagesPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCancelMessage
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall AlpcpFlushQueue(volatile signed __int64 *a1, ULONG_PTR *a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  volatile signed __int64 *v11; // rsi
  volatile signed __int64 *v12; // rbp
  volatile signed __int64 *v13; // rdi
  ULONG_PTR v14; // r15
  int v15; // r14d
  int v16; // r14d
  ULONG_PTR v17; // rcx
  __int64 v18; // rax
  struct _KLOCK_ENTRIES *v19; // r9
  void *v20; // rdx
  AutoBoost *v21; // r15
  struct _KTHREAD *v22; // r8
  unsigned __int64 *v23; // rcx

  if ( a3 == 1 || a3 == 2 )
  {
    v7 = (unsigned __int64 *)(a1 + 17);
  }
  else if ( a3 == 3 )
  {
    v7 = (unsigned __int64 *)(a1 + 22);
  }
  else
  {
    v7 = (unsigned __int64 *)(a1 + 25);
  }
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)v7, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = a1 + 25;
  v12 = a1 + 22;
  v13 = a1 + 17;
  while ( 1 )
  {
    v14 = *a2;
    if ( (ULONG_PTR *)*a2 == a2 )
    {
      break;
    }
    AlpcpReferenceBlob(*a2);
    if ( a3 == 1 || a3 == 2 )
    {
      if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a1 + 17);
      }
      v18 = 17LL;
    }
    else if ( a3 == 3 )
    {
      if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a1 + 22);
      }
      v18 = 22LL;
    }
    else
    {
      if ( (_InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a1 + 25);
      }
      v18 = 25LL;
    }
    KeAbPostRelease((ULONG_PTR)&a1[v18]);
    AlpcpLockForCachedReferenceBlob(v14);
    --*(_WORD *)(v14 - 30);
    if ( *(volatile signed __int64 **)(v14 + 16) == a1 )
    {
      AlpcpCancelMessage((__int64)a1, v14, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v14);
    }
    if ( a3 != 1 && a3 != 2 )
    {
      if ( a3 == 3 )
      {
        v21 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 22), 0LL, 0LL, v19);
        if ( !_interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
        {
          goto LABEL_29;
        }
        v22 = (struct _KTHREAD *)(a1 + 22);
        v23 = (unsigned __int64 *)(a1 + 22);
      }
      else
      {
        v21 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 25), 0LL, 0LL, v19);
        if ( !_interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
        {
          goto LABEL_29;
        }
        v22 = (struct _KTHREAD *)(a1 + 25);
        v23 = (unsigned __int64 *)(a1 + 25);
      }
      goto LABEL_28;
    }
    v21 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 17), 0LL, 0LL, v19);
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
    {
      v22 = (struct _KTHREAD *)(a1 + 17);
      v23 = (unsigned __int64 *)(a1 + 17);
LABEL_28:
      ExfAcquirePushLockExclusiveEx(v23, v21, v22);
    }
LABEL_29:
    if ( v21 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v21, v20);
      }
      else
      {
        *((_BYTE *)v21 + 10) = 1;
      }
    }
  }
  v15 = a3 - 1;
  if ( v15 && (v16 = v15 - 1) != 0 )
  {
    if ( v16 == 1 )
    {
      if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a1 + 22);
      }
      v17 = (ULONG_PTR)(a1 + 22);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a1 + 25);
      }
      v17 = (ULONG_PTR)(a1 + 25);
    }
  }
  else
  {
    if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(a1 + 17);
    }
    v17 = (ULONG_PTR)(a1 + 17);
  }
  KeAbPostRelease(v17);
}
