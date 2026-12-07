/*
 * XREFs of AlpcpFlushMessagesByRequestor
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

void __fastcall AlpcpFlushMessagesByRequestor(
        __int64 a1,
        volatile signed __int64 *a2,
        ULONG_PTR *a3,
        struct _KLOCK_ENTRIES *a4)
{
  int v4; // r14d
  unsigned __int64 *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  ULONG_PTR v11; // rdi
  volatile signed __int64 *v12; // rbp
  volatile signed __int64 *v13; // rsi
  __int64 v14; // rcx
  volatile signed __int64 *v15; // r12
  int v16; // r14d
  int v17; // r14d
  ULONG_PTR v18; // rcx
  __int64 v19; // rax
  struct _KLOCK_ENTRIES *v20; // r9
  void *v21; // rdx
  AutoBoost *v22; // rdi
  struct _KTHREAD *v23; // r8
  unsigned __int64 *v24; // rcx

  v4 = (int)a4;
  if ( (_DWORD)a4 == 1 || (_DWORD)a4 == 2 )
  {
    v7 = (unsigned __int64 *)(a2 + 17);
  }
  else if ( (_DWORD)a4 == 3 )
  {
    v7 = (unsigned __int64 *)(a2 + 22);
  }
  else
  {
    v7 = (unsigned __int64 *)(a2 + 25);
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
  v11 = *a3;
  v12 = a2 + 25;
  v13 = a2 + 22;
  if ( (ULONG_PTR *)*a3 != a3 )
  {
    v14 = a1;
    v15 = a2 + 17;
    while ( *(_QWORD *)(v11 + 24) != v14 && (*(_DWORD *)(v11 + 40) & 0x10000) == 0 )
    {
      v11 = *(_QWORD *)v11;
LABEL_14:
      if ( (ULONG_PTR *)v11 == a3 )
      {
        goto LABEL_15;
      }
    }
    AlpcpReferenceBlob(v11);
    if ( v4 == 1 || v4 == 2 )
    {
      if ( (_InterlockedExchangeAdd64(v15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a2 + 17);
      }
      v19 = 17LL;
    }
    else if ( v4 == 3 )
    {
      if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a2 + 22);
      }
      v19 = 22LL;
    }
    else
    {
      if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a2 + 25);
      }
      v19 = 25LL;
    }
    KeAbPostRelease((ULONG_PTR)&a2[v19]);
    AlpcpLockForCachedReferenceBlob(v11);
    --*(_WORD *)(v11 - 30);
    if ( *(_QWORD *)(v11 + 24) == a1 )
    {
      AlpcpCancelMessage((__int64)a2, v11, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v11);
    }
    if ( v4 == 1 || v4 == 2 )
    {
      v22 = (AutoBoost *)KeAbPreAcquire((__int64)(a2 + 17), 0LL, 0LL, v20);
      if ( !_interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
      {
LABEL_41:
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
        v11 = *a3;
        v14 = a1;
        goto LABEL_14;
      }
      v23 = (struct _KTHREAD *)(a2 + 17);
      v24 = (unsigned __int64 *)(a2 + 17);
    }
    else if ( v4 == 3 )
    {
      v22 = (AutoBoost *)KeAbPreAcquire((__int64)(a2 + 22), 0LL, 0LL, v20);
      if ( !_interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
      {
        goto LABEL_41;
      }
      v23 = (struct _KTHREAD *)(a2 + 22);
      v24 = (unsigned __int64 *)(a2 + 22);
    }
    else
    {
      v22 = (AutoBoost *)KeAbPreAcquire((__int64)(a2 + 25), 0LL, 0LL, v20);
      if ( !_interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
      {
        goto LABEL_41;
      }
      v23 = (struct _KTHREAD *)(a2 + 25);
      v24 = (unsigned __int64 *)(a2 + 25);
    }
    ExfAcquirePushLockExclusiveEx(v24, v22, v23);
    goto LABEL_41;
  }
LABEL_15:
  v16 = v4 - 1;
  if ( v16 && (v17 = v16 - 1) != 0 )
  {
    if ( v17 == 1 )
    {
      if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a2 + 22);
      }
      v18 = (ULONG_PTR)(a2 + 22);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(a2 + 25);
      }
      v18 = (ULONG_PTR)(a2 + 25);
    }
  }
  else
  {
    if ( (_InterlockedExchangeAdd64(a2 + 17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(a2 + 17);
    }
    v18 = (ULONG_PTR)(a2 + 17);
  }
  KeAbPostRelease(v18);
}
