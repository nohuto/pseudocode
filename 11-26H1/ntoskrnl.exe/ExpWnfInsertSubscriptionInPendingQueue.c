/*
 * XREFs of ExpWnfInsertSubscriptionInPendingQueue
 * Callers:
 *     ExpWnfNotifySubscription
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpWnfInsertSubscriptionInPendingQueue(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // r14
  volatile signed __int64 *v6; // rbx
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbp
  int v10; // edi
  int v11; // eax
  _QWORD *v12; // rcx
  unsigned int v13; // ebp
  __int64 v15; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(v2 + 1512);
  v6 = (volatile signed __int64 *)(v5 + 104);
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v5 + 104), 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 104), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 104), v7, (struct _KTHREAD *)(v5 + 104));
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
  v10 = *(_DWORD *)(a1 + 100) & a2;
  if ( (v10 & 8) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 48);
    if ( v15 )
    {
      if ( *(_DWORD *)(v15 + 164) )
      {
        v10 &= ~8u;
      }
    }
  }
  if ( !v10 )
  {
    if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 104));
    }
    KeAbPostRelease(v5 + 104);
    return 0LL;
  }
  v11 = *(_DWORD *)(a1 + 120);
  if ( v11 )
  {
    v13 = 0;
    if ( v11 != 3 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v12 = *(_QWORD **)(v5 + 120);
    if ( *v12 != v5 + 112 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 112) = v12;
    *(_QWORD *)(a1 + 104) = v5 + 112;
    *v12 = a1 + 104;
    *(_QWORD *)(v5 + 120) = a1 + 104;
  }
  v13 = 1;
  *(_DWORD *)(a1 + 120) = 1;
LABEL_16:
  if ( ((*(_BYTE *)(a1 + 124) | *(_BYTE *)(a1 + 128)) & 1) == 0 && (v10 & 1) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 48) + 164LL), 1u);
    v10 &= ~8u;
  }
  *(_DWORD *)(a1 + 124) = (*(_DWORD *)(a1 + 124) | v10) & *(_DWORD *)(a1 + 100);
  if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 104));
  }
  KeAbPostRelease(v5 + 104);
  return v13;
}
