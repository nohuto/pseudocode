/*
 * XREFs of AlpcpSignalPortAndUnlock
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpDisconnectPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpQueueIoCompletionPort
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphoreEx
 */

void __fastcall AlpcpSignalPortAndUnlock(__int64 a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  __int64 v3; // r9
  _KSEMAPHORE *v4; // rcx
  ULONG_PTR v5; // rdi
  _QWORD **v6; // rsi
  unsigned __int64 *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbp
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rsi

  if ( *(_QWORD *)(a1 + 32) )
  {
    AlpcpQueueIoCompletionPort(a1, 0, 1, 0, 0);
    return;
  }
  if ( (*(_DWORD *)(a1 + 416) & 0x200) != 0 )
  {
    v5 = a1 + 352;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(a1 + 352));
    }
    KeAbPostRelease(v5);
    v4 = *(_KSEMAPHORE **)(a1 + 248);
LABEL_4:
    KeReleaseSemaphoreEx(v4, 1, 1, v3, 0, 0LL);
    return;
  }
  v6 = (_QWORD **)(a1 + 232);
  if ( *v6 != v6 )
  {
    v7 = (unsigned __int64 *)(a1 + 224);
    v8 = (AutoBoost *)KeAbPreAcquire(a1 + 224, 0LL, 0LL, v1);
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
    v11 = *v6;
    if ( *v6 == v6 )
    {
      v14 = 0LL;
    }
    else
    {
      *(v11 - 1) = 0LL;
      v12 = *v11;
      if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v13 = (_QWORD *)v11[1], (_QWORD *)*v13 != v11) )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      v14 = v11 - 185;
      *(_QWORD *)(v12 + 8) = v13;
      *v11 = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    if ( v14 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(a1 + 352));
      }
      KeAbPostRelease(a1 + 352);
      v4 = (_KSEMAPHORE *)(v14 + 163);
      goto LABEL_4;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(a1 + 352));
  }
  KeAbPostRelease(a1 + 352);
}
