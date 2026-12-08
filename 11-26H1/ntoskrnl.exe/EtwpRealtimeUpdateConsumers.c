/*
 * XREFs of EtwpRealtimeUpdateConsumers
 * Callers:
 *     EtwpLogger
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

LONG __fastcall EtwpRealtimeUpdateConsumers(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  LONG result; // eax
  int v6; // ebp
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rdi
  __int64 v10; // rsi
  unsigned __int64 v11; // rax
  signed __int64 v12; // r8
  __int64 v13; // rtt
  _QWORD *i; // rcx
  unsigned __int64 *v15; // rsi
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rdi
  __int64 v19; // rsi
  unsigned __int64 v20; // rax
  signed __int64 v21; // r8
  __int64 v22; // rtt
  __int64 v23; // rax
  _QWORD *v24; // rax

  if ( (*(_DWORD *)(a1 + 824) & 0x20) != 0 )
  {
    v15 = (unsigned __int64 *)(a1 + 688);
    v16 = (AutoBoost *)KeAbPreAcquire(a1 + 688, 0LL, 0LL, a4);
    v18 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v15, v16, (struct _KTHREAD *)v15);
    }
    if ( v18 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v18, v17);
      }
      else
      {
        *((_BYTE *)v18 + 10) = 1;
      }
    }
    v19 = *(_QWORD *)(a1 + 352);
    *(_QWORD *)(a1 + 352) = 0LL;
    _m_prefetchw((const void *)(a1 + 688));
    v20 = *(_QWORD *)(a1 + 688);
    v21 = v20 - 16;
    if ( v20 >> 4 <= 1 )
    {
      v21 = 0LL;
    }
    if ( (v20 & 2) != 0
      || (v22 = *(_QWORD *)(a1 + 688),
          v22 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 688), v21, v20)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 688));
    }
    KeAbPostRelease(a1 + 688);
    v23 = *(_QWORD *)(v19 + 40);
    *(_QWORD *)(v19 + 40) = 0LL;
    *(_OWORD *)(v23 + 80) = *(_OWORD *)(a1 + 432);
    v24 = *(_QWORD **)(a1 + 336);
    if ( *v24 != a1 + 328 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v19 = a1 + 328;
    *(_QWORD *)(v19 + 8) = v24;
    *v24 = v19;
    *(_QWORD *)(a1 + 336) = v19;
    ++*(_DWORD *)(a1 + 344);
    *(_BYTE *)(v19 + 90) &= ~8u;
    _InterlockedOr((volatile signed __int32 *)(a1 + 824), 0x40u);
    *(_DWORD *)(a1 + 40) = 0;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 824), 0xFFFFFFDF);
    KeSetEvent((PRKEVENT)(a1 + 456), 0, 0);
  }
  result = *(_DWORD *)(a1 + 824);
  if ( (result & 0x10) != 0 )
  {
    v6 = -1073741162;
    v7 = (AutoBoost *)KeAbPreAcquire(a1 + 688, 0LL, 0LL, a4);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), v7, (struct _KTHREAD *)(a1 + 688));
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
    v10 = *(_QWORD *)(a1 + 352);
    *(_QWORD *)(a1 + 352) = 0LL;
    _m_prefetchw((const void *)(a1 + 688));
    v11 = *(_QWORD *)(a1 + 688);
    v12 = v11 - 16;
    if ( v11 >> 4 <= 1 )
    {
      v12 = 0LL;
    }
    if ( (v11 & 2) != 0
      || (v13 = *(_QWORD *)(a1 + 688),
          v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 688), v12, v11)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 688));
    }
    KeAbPostRelease(a1 + 688);
    for ( i = *(_QWORD **)(a1 + 328); i != (_QWORD *)(a1 + 328); i = (_QWORD *)*i )
    {
      if ( (_QWORD *)v10 == i && (*(_BYTE *)(v10 + 90) & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 824), 4u);
        *(_BYTE *)(v10 + 90) |= 1u;
        v6 = 0;
      }
    }
    *(_DWORD *)(a1 + 40) = v6;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 824), 0xFFFFFFEF);
    return KeSetEvent((PRKEVENT)(a1 + 456), 0, 0);
  }
  return result;
}
