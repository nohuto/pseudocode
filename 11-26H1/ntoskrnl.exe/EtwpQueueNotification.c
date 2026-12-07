/*
 * XREFs of EtwpQueueNotification
 * Callers:
 *     EtwpSendDataBlock
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAddDataSource
 *     EtwpReleaseQueueEntry
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     PsChargeProcessWakeCounter
 *     PsReferenceSiloContext
 */

__int64 __fastcall EtwpQueueNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // r15
  _QWORD *v7; // rsi
  _QWORD *Pool2; // rax
  signed __int64 v9; // rbx
  unsigned int v10; // r12d
  char v11; // r13
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rdi
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  signed __int64 *v18; // rax
  unsigned __int64 v19; // rax
  signed __int64 v20; // r8
  __int64 v21; // rtt
  _KEVENT *v23; // rcx
  void *v24; // rdi
  __int64 i; // rdx

  v4 = *(_WORD *)(a3 + 98) & 0x80;
  v7 = EtwpAddDataSource(a1);
  if ( !v7 )
  {
    return (unsigned int)-1073741801;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rwtE');
  v9 = (signed __int64)Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  Pool2[2] = a2;
  v10 = 0;
  Pool2[3] = a3;
  *((_WORD *)Pool2 + 24) = *(_WORD *)(a3 + 96);
  *((_DWORD *)Pool2 + 13) = 1;
  if ( !*(_BYTE *)(a2 + 12) )
  {
LABEL_4:
    v11 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v7 + 2), 0LL);
    v15 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7 + 4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7 + 2, v13, (struct _KTHREAD *)(v7 + 2));
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v14);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    v16 = (_QWORD *)v7[3];
    v17 = v7 + 3;
    while ( v16 != v17 )
    {
      if ( (v4 != 0) == *(char *)(v16[3] + 98LL) < 0 )
      {
        v11 = 0;
        break;
      }
      v16 = (_QWORD *)*v16;
    }
    v18 = (signed __int64 *)v7[4];
    if ( (_QWORD *)*v18 != v17 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v9 = v17;
    *(_QWORD *)(v9 + 8) = v18;
    *v18 = v9;
    v7[4] = v9;
    if ( !v11 )
    {
      goto LABEL_17;
    }
    if ( v4 )
    {
      v23 = (_KEVENT *)v7[1];
      if ( !v23 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      v23 = (_KEVENT *)*v7;
      if ( !*v7 )
      {
LABEL_17:
        _m_prefetchw(v7 + 2);
        v19 = v7[2];
        v20 = v19 - 16;
        if ( v19 >> 4 <= 1 )
        {
          v20 = 0LL;
        }
        if ( (v19 & 2) != 0 || (v21 = v7[2], v21 != _InterlockedCompareExchange64(v7 + 2, v20, v19)) )
        {
          ExfReleasePushLock(v7 + 2);
        }
        KeAbPostRelease((ULONG_PTR)(v7 + 2));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        return v10;
      }
    }
    KeSetEvent(v23, 1, 0);
    goto LABEL_17;
  }
  v24 = *(void **)(a2 + 24);
  *((_DWORD *)Pool2 + 13) |= 2u;
  PsReferenceSiloContext(v24);
  *(_QWORD *)(v9 + 32) = v24;
  *(_QWORD *)(v9 + 40) = PsChargeProcessWakeCounter(a1, 1, 3, a3);
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(8 * i + a3 + 48), v9, 0LL) )
    {
      *(_WORD *)(v9 + 50) = i;
      goto LABEL_4;
    }
  }
  v10 = -1073741823;
  EtwpReleaseQueueEntry((char *)v9, 3);
  return v10;
}
