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
  __int64 v2; // r9
  __int64 v3; // rcx
  ULONG_PTR v4; // rdi
  _QWORD **v5; // rsi
  unsigned __int64 *v6; // rdi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbp
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rsi

  if ( *(_QWORD *)(a1 + 32) )
  {
    AlpcpQueueIoCompletionPort(a1, 0, 1, 0, 0);
    return;
  }
  if ( (*(_DWORD *)(a1 + 416) & 0x200) != 0 )
  {
    v4 = a1 + 352;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(a1 + 352);
    }
    KeAbPostRelease(v4);
    v3 = *(_QWORD *)(a1 + 248);
LABEL_4:
    KeReleaseSemaphoreEx(v3, 1, 1, v2, 0, 0LL);
    return;
  }
  v5 = (_QWORD **)(a1 + 232);
  if ( *v5 != v5 )
  {
    v6 = (unsigned __int64 *)(a1 + 224);
    v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 224), 0LL);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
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
    v10 = *v5;
    if ( *v5 == v5 )
    {
      v13 = 0LL;
    }
    else
    {
      *(v10 - 1) = 0LL;
      v11 = *v10;
      if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      v13 = v10 - 185;
      *(_QWORD *)(v11 + 8) = v12;
      *v10 = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    if ( v13 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(a1 + 352);
      }
      KeAbPostRelease(a1 + 352);
      v3 = (__int64)(v13 + 163);
      goto LABEL_4;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a1 + 352);
  }
  KeAbPostRelease(a1 + 352);
}
