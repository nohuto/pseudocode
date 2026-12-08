/*
 * XREFs of AlpcpDoPortCleanup
 * Callers:
 *     AlpcpClosePort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpDisconnectPort
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushResourcesPort
 *     AlpcpFreeCompletionList
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     ObfDereferenceObjectWithTag
 */

void __fastcall AlpcpDoPortCleanup(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  volatile signed __int64 *v5; // rbx
  struct _KLOCK_ENTRIES *v6; // r9
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rsi
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  struct _KLOCK_ENTRIES *v18; // r9
  AutoBoost *v19; // rax
  void *v20; // rdx
  struct _KLOCK_ENTRIES *v21; // r9
  AutoBoost *v22; // rbp
  _QWORD **v23; // r14
  unsigned __int64 *v24; // rdi
  AutoBoost *v25; // rax
  void *v26; // rdx
  __int64 v27; // r9
  AutoBoost *v28; // rbp
  _QWORD *v29; // rcx
  __int64 v30; // rax
  _QWORD *v31; // rdx

  AlpcpDisconnectPort((char *)a1, 0LL, a3, a4);
  v5 = (volatile signed __int64 *)(a1 + 352);
  v7 = (AutoBoost *)KeAbPreAcquire(a1 + 352, 0LL, 0LL, v6);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 352), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 352), v7, (struct _KTHREAD *)(a1 + 352));
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    AlpcpFreeCompletionList(a1);
  }
  v10 = *(void **)(a1 + 24);
  v11 = 0LL;
  if ( ((unsigned __int8)v10 & 1) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 24);
  }
  if ( v11 )
  {
    ObfDereferenceObjectWithTag(v10, 'cplA');
    *(_QWORD *)(a1 + 24) |= 1uLL;
  }
  *(_DWORD *)(a1 + 416) |= 0x40u;
  if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 352));
  }
  KeAbPostRelease(a1 + 352);
  AlpcpFlushMessagesPort(a1, v12, v13, v14);
  AlpcpFlushResourcesPort(a1, v15, v16, v17);
  v19 = (AutoBoost *)KeAbPreAcquire(a1 + 352, 0LL, 0LL, v18);
  v22 = v19;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 352), v19, (struct _KTHREAD *)(a1 + 352));
  }
  if ( v22 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v22, v20);
    }
    else
    {
      *((_BYTE *)v22 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(a1 + 416) & 0x200) != 0 )
  {
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(a1 + 248), 1, 0x1000000, 0);
  }
  else
  {
    v23 = (_QWORD **)(a1 + 232);
    if ( *v23 != v23 )
    {
      v24 = (unsigned __int64 *)(a1 + 224);
      v25 = (AutoBoost *)KeAbPreAcquire((__int64)v24, 0LL, 0LL, v21);
      v28 = v25;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v24, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v24, v25, (struct _KTHREAD *)v24);
      }
      if ( v28 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v28, v26);
        }
        else
        {
          *((_BYTE *)v28 + 10) = 1;
        }
      }
      while ( 1 )
      {
        v29 = *v23;
        if ( *v23 == v23 )
        {
          break;
        }
        *(v29 - 1) = 0LL;
        v30 = *v29;
        if ( *(_QWORD **)(*v29 + 8LL) != v29 || (v31 = (_QWORD *)v29[1], (_QWORD *)*v31 != v29) )
        {
          __fastfail(3u);
        }
        *v31 = v30;
        *(_QWORD *)(v30 + 8) = v31;
        *v29 = 0LL;
        KeReleaseSemaphoreEx((_KSEMAPHORE *)(v29 - 22), 1, 1, v27, 0, 0LL);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v24, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v24);
      }
      KeAbPostRelease((ULONG_PTR)v24);
    }
  }
  if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
}
