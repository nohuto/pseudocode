/*
 * XREFs of EtwpRealtimeNotifyConsumers
 * Callers:
 *     EtwpLogger
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpGetMaxTrackingEventBufferSize
 *     EtwpInitializeProviderInfoBuffer
 *     EtwpRealtimeInjectEtwBuffer
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall EtwpRealtimeNotifyConsumers(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rbx
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi
  unsigned int MaxTrackingEventBufferSize; // eax
  int v10; // ebp
  _DWORD *v11; // rsi
  unsigned int v12; // edi
  _DWORD *Pool2; // rax
  __int64 i; // r14
  unsigned int v16; // r12d
  __int64 *j; // rax
  __int64 **v18; // rdi
  __int64 *k; // rax

  v4 = (unsigned __int64 *)(a1 + 688);
  v6 = (AutoBoost *)KeAbPreAcquire(a1 + 688, 0LL, 0LL, a4);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v6, (struct _KTHREAD *)v4);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  MaxTrackingEventBufferSize = EtwpGetMaxTrackingEventBufferSize(a1);
  v10 = MaxTrackingEventBufferSize;
  if ( MaxTrackingEventBufferSize )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, MaxTrackingEventBufferSize, 'bwtE');
    v11 = Pool2;
    if ( Pool2 )
    {
      EtwpInitializeProviderInfoBuffer(a1, (__int64)Pool2, v10);
      for ( i = *(_QWORD *)(a1 + 328); i != a1 + 328; i = *(_QWORD *)i )
      {
        v16 = (*(_BYTE *)(i + 90) & 8) != 0 ? 4 : 1;
        EtwpAddDebugInfoEvents(a1, (__int64)v11, v10, 0LL, v16);
        if ( *(_QWORD *)(a1 + 1304) != a1 + 1304 && (*(_DWORD *)(a1 + 816) & 0x2000000) != 0 )
        {
          EtwpAddBinaryInfoEvents(a1, (__int64)v11, v10, (struct _KLOCK_ENTRIES *)v16);
        }
        *(_BYTE *)(i + 90) |= 8u;
        if ( v11[12] > 0x48u )
        {
          EtwpRealtimeInjectEtwBuffer((_DWORD *)a1, i, (__int64)v11);
          v11[12] = 72;
        }
      }
      for ( j = *(__int64 **)(a1 + 112); j && !*((_BYTE *)j + 40); j = (__int64 *)*j )
      {
        *((_BYTE *)j + 40) = 1;
      }
      v18 = (__int64 **)(a1 + 96);
      for ( k = *v18; k != (__int64 *)v18; k = (__int64 *)*k )
      {
        *((_BYTE *)k + 16) = 1;
      }
      v12 = 0;
    }
    else
    {
      v12 = -1073741801;
    }
  }
  else
  {
    v11 = 0LL;
    v12 = -2147483622;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return v12;
}
