/*
 * XREFs of AlpcpFlushMessagesPort
 * Callers:
 *     AlpcpDoPortCleanup
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCancelMessage
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushQueue
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

void __fastcall AlpcpFlushMessagesPort(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  volatile signed __int64 *v5; // rbx
  ULONG_PTR *v6; // r14
  struct _KLOCK_ENTRIES *v7; // r9
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  ULONG_PTR v11; // rdi
  struct _KLOCK_ENTRIES *v12; // r9
  ULONG_PTR *v13; // r14
  volatile signed __int32 *v14; // rbx
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rdi
  struct _KLOCK_ENTRIES *v18; // r9
  AutoBoost *v19; // rax
  ULONG_PTR v20; // rdi
  struct _KLOCK_ENTRIES *v21; // r9
  ULONG_PTR *v22; // r14
  volatile signed __int32 *v23; // rbx
  AutoBoost *v24; // rax
  void *v25; // rdx
  AutoBoost *v26; // rdi
  ULONG_PTR v27; // rdi
  __int64 v28; // r8
  struct _KLOCK_ENTRIES *v29; // r9
  struct _KLOCK_ENTRIES *v30; // r9
  __int64 *v31; // rdi
  unsigned __int64 *v32; // rsi
  void *v33; // rdx
  AutoBoost *v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // rdi
  __int64 v37; // r8
  struct _KLOCK_ENTRIES *v38; // r9

  AlpcpFlushQueue((volatile signed __int64 *)a1, (ULONG_PTR *)(a1 + 144), 1, a4);
  v5 = (volatile signed __int64 *)(a1 + 136);
  v6 = (ULONG_PTR *)(a1 + 160);
  v8 = (AutoBoost *)KeAbPreAcquire(a1 + 136, 0LL, 0LL, v7);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 136), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 136), v8, (struct _KTHREAD *)(a1 + 136));
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      goto LABEL_38;
    }
    *((_BYTE *)v10 + 10) = 1;
  }
  while ( 1 )
  {
    v11 = *v6;
    if ( (ULONG_PTR *)*v6 == v6 )
    {
      break;
    }
    AlpcpReferenceBlob(*v6);
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 136));
    }
    KeAbPostRelease(a1 + 136);
    AlpcpLockForCachedReferenceBlob(v11);
    --*(_WORD *)(v11 - 30);
    if ( *(_QWORD *)(v11 + 16) == a1 )
    {
      AlpcpCancelMessage(a1, v11, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v11);
    }
    v19 = (AutoBoost *)KeAbPreAcquire(a1 + 136, 0LL, 0LL, v18);
    v10 = v19;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 136), v19, (struct _KTHREAD *)(a1 + 136));
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
LABEL_38:
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
  }
  if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 136));
  }
  KeAbPostRelease(a1 + 136);
  v13 = (ULONG_PTR *)(a1 + 184);
  v14 = (volatile signed __int32 *)(a1 + 176);
  while ( 1 )
  {
    v15 = (AutoBoost *)KeAbPreAcquire(a1 + 176, 0LL, 0LL, v12);
    v17 = v15;
    if ( _interlockedbittestandset64(v14, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 176), v15, (struct _KTHREAD *)(a1 + 176));
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    v20 = *v13;
    if ( (ULONG_PTR *)*v13 == v13 )
    {
      break;
    }
    AlpcpReferenceBlob(*v13);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 176));
    }
    KeAbPostRelease(a1 + 176);
    AlpcpLockForCachedReferenceBlob(v20);
    --*(_WORD *)(v20 - 30);
    if ( *(_QWORD *)(v20 + 16) == a1 )
    {
      AlpcpCancelMessage(a1, v20, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v20);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 176));
  }
  KeAbPostRelease(a1 + 176);
  v22 = (ULONG_PTR *)(a1 + 208);
  v23 = (volatile signed __int32 *)(a1 + 200);
  while ( 1 )
  {
    v24 = (AutoBoost *)KeAbPreAcquire(a1 + 200, 0LL, 0LL, v21);
    v26 = v24;
    if ( _interlockedbittestandset64(v23, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 200), v24, (struct _KTHREAD *)(a1 + 200));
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
    v27 = *v22;
    if ( (ULONG_PTR *)*v22 == v22 )
    {
      break;
    }
    AlpcpReferenceBlob(*v22);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v23, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 200));
    }
    KeAbPostRelease(a1 + 200);
    AlpcpLockForCachedReferenceBlob(v27);
    --*(_WORD *)(v27 - 30);
    if ( *(_QWORD *)(v27 + 16) == a1 )
    {
      AlpcpCancelMessage(a1, v27, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v27);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v23, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 200));
  }
  KeAbPostRelease(a1 + 200);
  AlpcpFlushCancelQueue(a1, 0LL, v28, v29);
  if ( (*(_BYTE *)(a1 + 416) & 6) == 6 )
  {
    v31 = *(__int64 **)(a1 + 16);
    v32 = (unsigned __int64 *)(v31 - 2);
    v34 = (AutoBoost *)KeAbPreAcquire((__int64)(v31 - 2), 0LL, 0LL, v30);
    if ( _InterlockedCompareExchange64(v31 - 2, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)v31 - 2, 0, v34, (struct _KLOCK_ENTRIES *)(v31 - 2));
    }
    if ( v34 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v34, v33);
      }
      else
      {
        *((_BYTE *)v34 + 10) = 1;
      }
    }
    v35 = *v31;
    v36 = v31[2];
    if ( v35 )
    {
      v35 &= -(__int64)(ObReferenceObjectSafe((PVOID)v35) != 0);
    }
    if ( v36 )
    {
      v36 &= -(__int64)(ObReferenceObjectSafe((PVOID)v36) != 0);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v32, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v32);
    }
    KeAbPostRelease((ULONG_PTR)v32);
    if ( v35 )
    {
      if ( (*(_DWORD *)(v35 + 416) & 0x40) == 0 && v36 && (*(_DWORD *)(v36 + 416) & 8) == 0 )
      {
        AlpcpFlushMessagesByRequestor(
          v36,
          (volatile signed __int64 *)v35,
          (ULONG_PTR *)(v35 + 144),
          (struct _KLOCK_ENTRIES *)1);
        AlpcpFlushMessagesByRequestor(
          v36,
          (volatile signed __int64 *)v35,
          (ULONG_PTR *)(v35 + 160),
          (struct _KLOCK_ENTRIES *)2);
        if ( (*(_DWORD *)(a1 + 416) & 0x80u) == 0 )
        {
          AlpcpFlushMessagesByRequestor(
            v36,
            (volatile signed __int64 *)v35,
            (ULONG_PTR *)(v35 + 184),
            (struct _KLOCK_ENTRIES *)3);
        }
        AlpcpFlushMessagesByRequestor(
          v36,
          (volatile signed __int64 *)v35,
          (ULONG_PTR *)(v35 + 208),
          (struct _KLOCK_ENTRIES *)4);
        AlpcpFlushCancelQueue(v35, a1, v37, v38);
      }
      ObfDereferenceObject((PVOID)v35);
    }
    if ( v36 )
    {
      ObfDereferenceObject((PVOID)v36);
    }
  }
}
