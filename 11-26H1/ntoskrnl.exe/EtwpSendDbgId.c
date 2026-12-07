/*
 * XREFs of EtwpSendDbgId
 * Callers:
 *     EtwpProviderArrivalCallback
 *     EtwpSendTraceEvent
 *     EtwpUpdateTrace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAddDebugInfoEvents
 *     EtwpGetMaxTrackingEventBufferSize
 *     EtwpInitializeProviderInfoBuffer
 *     EtwpSendBufferToDebugger
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall EtwpSendDbgId(__int64 a1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  volatile signed __int64 *v4; // rbx
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rsi
  unsigned int MaxTrackingEventBufferSize; // eax
  int v9; // ebp
  __int128 *v10; // rsi
  __int128 *Pool2; // rax

  if ( (*(_DWORD *)(a1 + 824) & 0x800) != 0 )
  {
    _m_prefetchw((const void *)(a1 + 824));
    v2 = *(_DWORD *)(a1 + 824);
    do
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 824), v2 & 0xFFFFF7FF, v2);
    }
    while ( v3 != v2 );
    if ( (v2 & 0x800) != 0 )
    {
      v4 = (volatile signed __int64 *)(a1 + 688);
      v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 688), 0LL);
      v7 = v5;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), v5, (struct _KTHREAD *)(a1 + 688));
      }
      if ( v7 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v7, v6);
        }
        else
        {
          *((_BYTE *)v7 + 10) = 1;
        }
      }
      MaxTrackingEventBufferSize = EtwpGetMaxTrackingEventBufferSize(a1);
      v9 = MaxTrackingEventBufferSize;
      if ( MaxTrackingEventBufferSize )
      {
        Pool2 = (__int128 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, MaxTrackingEventBufferSize, 'bwtE');
        v10 = Pool2;
        if ( Pool2 )
        {
          EtwpInitializeProviderInfoBuffer(a1, (__int64)Pool2, v9);
          EtwpAddDebugInfoEvents(a1, (__int64)v10, v9, 0LL, 0);
        }
      }
      else
      {
        v10 = 0LL;
      }
      if ( (_InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
      }
      KeAbPostRelease(a1 + 688);
      if ( v10 )
      {
        EtwpSendBufferToDebugger(v10);
        ExFreePoolWithTag(v10, 0);
      }
    }
  }
}
