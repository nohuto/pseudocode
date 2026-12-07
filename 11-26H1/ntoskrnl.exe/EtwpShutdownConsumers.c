/*
 * XREFs of EtwpShutdownConsumers
 * Callers:
 *     EtwpFreeLoggerContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpRealtimeDisconnectAllConsumers
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     ObfDereferenceObject
 */

void __fastcall EtwpShutdownConsumers(__int64 a1)
{
  struct _KLOCK_ENTRIES *v2; // r9
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rbx
  signed __int64 *v6; // rdi
  signed __int64 v7; // rax
  signed __int64 v8; // r8
  signed __int64 v9; // rtt
  PRKEVENT *v10; // rbx

  EtwpRealtimeDisconnectAllConsumers(a1);
  v3 = (AutoBoost *)KeAbPreAcquire(a1 + 688, 0LL, 0LL, v2);
  v5 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), v3, (struct _KTHREAD *)(a1 + 688));
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  *(_DWORD *)(a1 + 816) |= 0x200u;
  if ( (*(_DWORD *)(a1 + 824) & 0x20) != 0 )
  {
    v10 = *(PRKEVENT **)(a1 + 352);
    *(_QWORD *)(a1 + 352) = 0LL;
    *(_DWORD *)(a1 + 40) = 0;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 824), 0xFFFFFFDF);
    KeSetEvent((PRKEVENT)(a1 + 456), 0, 0);
    KeSetEvent(v10[6], 0, 0);
    ObfDereferenceObject(v10);
  }
  v6 = (signed __int64 *)(a1 + 688);
  _m_prefetchw(v6);
  v7 = *v6;
  v8 = *v6 - 16;
  if ( (unsigned __int64)*v6 >> 4 <= 1 )
  {
    v8 = 0LL;
  }
  if ( (v7 & 2) != 0 || (v9 = *v6, v9 != _InterlockedCompareExchange64(v6, v8, v7)) )
  {
    ExfReleasePushLock(v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
}
