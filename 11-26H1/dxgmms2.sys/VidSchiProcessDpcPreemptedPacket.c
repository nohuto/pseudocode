/*
 * XREFs of VidSchiProcessDpcPreemptedPacket
 * Callers:
 *     VidSchiProcessDpcDmaPacket
 * Callees:
 *     ?VidSchiAddGpuWorkEntry@@YAXPEAU_VIDSCH_CONTEXT@@_N@Z
 *     ?VidSchiStartExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K@Z
 *     ?VidSchiStopExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K1@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiCompleteRewindPacket
 *     VidSchiFinishMeasuringPreemptionTime
 *     VidSchiProfilePerformanceTick
 *     VidSchiSetTransferContextRunningTime
 *     VidSchiSignalRegisteredEvent
 */

LONG __fastcall VidSchiProcessDpcPreemptedPacket(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  __int64 v4; // rbp
  LARGE_INTEGER v5; // r12
  LARGE_INTEGER PerformanceCounter; // r15
  _QWORD *v7; // r13
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // r15d
  __int64 v18; // rcx
  signed __int64 v19; // rcx
  _KEVENT *v20; // rcx
  LONG result; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  __int128 v23; // [rsp+68h] [rbp-50h]
  __int64 v24; // [rsp+78h] [rbp-40h]
  _QWORD *v25; // [rsp+C8h] [rbp+10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(v1 + 96);
  v4 = *(_QWORD *)(v3 + 24);
  *(_QWORD *)(a1 + 80) = SharedUserData.TickCountQuad;
  *(_DWORD *)(a1 + 72) = 14;
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL) = SharedUserData.TickCountQuad;
    *(_DWORD *)(*(_QWORD *)(a1 + 56) + 52LL) = 14;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 2016), &LockHandle);
  PerformanceFrequency.QuadPart = 0LL;
  v5 = KeQueryPerformanceCounter(&PerformanceFrequency);
  PerformanceCounter = v5;
  v7 = (_QWORD *)(*(_QWORD *)(v3 + 184) + 112LL * *(unsigned int *)(v3 + 196));
  v25 = v7;
  memset(v7, 0, 0x70uLL);
  *(_DWORD *)(v3 + 196) = (*(_DWORD *)(v3 + 196) + 1) & (*(_DWORD *)(v3 + 192) - 1);
  if ( !v5.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v7[1] = PerformanceCounter.QuadPart;
  *(_DWORD *)v7 = 5;
  v8 = *(unsigned int *)(v3 + 1584);
  if ( v1 != _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 8 * v8 + 1592), 0LL, v1) )
  {
    WdLogSingleEntry2(1LL, v4, v1);
    WdLogGlobalForLineNumber = 12727;
    DxgkLogInternalTriageEvent(v9, 0x40000LL, v10, (__int64)L"Context running queue is inconsistant", v4, v1, 0LL, 0LL);
  }
  *(_QWORD *)(v3 + 224) = v1;
  *(_DWORD *)(v3 + 1584) = ((_BYTE)v8 + 1) & 0xF;
  v11 = *(_QWORD *)(a1 + 56);
  if ( v11 )
  {
    *(_QWORD *)(*(_QWORD *)(v11 + 88) + 176LL) = *(_QWORD *)(v11 + 112);
    v7[3] = *(_QWORD *)(v11 + 112);
    _InterlockedAdd((volatile signed __int32 *)(v11 + 128), 1u);
    v12 = *(_QWORD *)(v11 + 88);
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 24LL);
    v24 = 0LL;
    v23 = 0LL;
    if ( (*(_DWORD *)(v12 + 192) & 4) == 0 )
    {
      WdLogSingleEntry3(4LL, v13, v12, *(unsigned int *)(v11 + 112));
      WdLogGlobalForLineNumber = 16203;
      v14 = *(_DWORD *)(v12 + 192) | 4;
      *(_QWORD *)(v12 + 664) = v11;
      *(_DWORD *)(v12 + 192) = v14;
    }
    v7 = v25;
  }
  if ( (*(_DWORD *)(a1 + 92) & 0x200) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 876), 0xFFFFFFFF);
  }
  _InterlockedAdd((volatile signed __int32 *)(v4 + 792), 0xFFFFFFFF);
  _InterlockedAdd((volatile signed __int32 *)(v3 + 3024), 0xFFFFFFFF);
  VidSchiStopExecutionTimeAtThisPriority(v3, *(_DWORD *)(v1 + 412), v5.QuadPart, PerformanceFrequency.QuadPart);
  v16 = *(_QWORD *)(v3 + 8LL * *(unsigned int *)(v3 + 1584) + 1592);
  if ( v16 )
  {
    VidSchiStartExecutionTimeAtThisPriority((struct _VIDSCH_NODE *)v3, *(_DWORD *)(v16 + 412), v5.QuadPart);
  }
  if ( *(int *)(v3 + 3008) > 0 )
  {
    RtlSetBitEx((PRTL_BITMAP_EX)(v4 + 552), *(unsigned __int16 *)(v3 + 4));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 796), 0xFFFFFFFF) == 1 )
  {
    *(_DWORD *)(v1 + 192) &= ~8u;
    if ( (*(_DWORD *)(v1 + 192) & 0x20) != 0 )
    {
      *(_DWORD *)(v1 + 192) &= ~0x20u;
    }
    if ( (*(_DWORD *)(v1 + 192) & 0x10) != 0 )
    {
      *(_DWORD *)(v1 + 192) &= ~0x10u;
    }
    if ( (*(_DWORD *)(v1 + 192) & 0x40) != 0 )
    {
      *(_DWORD *)(v1 + 192) &= ~0x40u;
    }
    *(_DWORD *)(v1 + 192) &= ~2u;
    v17 = VidSchiCompleteRewindPacket(v1, 1);
    VidSchiSetTransferContextRunningTime(v1, 0LL, 1);
    --*(_DWORD *)(v3 + 4LL * *(unsigned int *)(v1 + 412) + 1904);
    v18 = *(unsigned int *)(v1 + 412);
    if ( !*(_DWORD *)(v3 + 4 * v18 + 1904) )
    {
      *(_DWORD *)(v3 + 1900) &= ~(1 << v18);
    }
    VidSchiFinishMeasuringPreemptionTime(v1);
  }
  else
  {
    v17 = 0;
  }
  v7[2] = *(_QWORD *)(a1 + 104);
  _m_prefetchw((const void *)(v3 + 96));
  do
  {
    v19 = *(_QWORD *)(a1 + 104);
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 96), v19, *(_QWORD *)(v3 + 96)) != v19 );
  if ( bTracingEnabled )
  {
    VidSchiAddGpuWorkEntry(*(struct _VIDSCH_CONTEXT **)(a1 + 48), 0, v15);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  VidSchiProfilePerformanceTick(11LL, v4, v3, 0LL, 0LL, 0LL, a1, 0LL);
  v20 = *(_KEVENT **)(a1 + 200);
  if ( v20 )
  {
    KeSetEvent(v20, 0, 0);
  }
  VidSchiSignalRegisteredEvent(v4, (_KEVENT **)(v1 + 384));
  VidSchiSignalRegisteredEvent(v4, (_KEVENT **)(v3 + 408));
  VidSchiSignalRegisteredEvent(v4, (_KEVENT **)(v4 + 1912));
  *(_QWORD *)(v1 + 360) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v1 + 328), 0, 0);
  *(_QWORD *)(v3 + 272) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v3 + 240), 0, 0);
  *(_QWORD *)(v4 + 1720) = SharedUserData.TickCountQuad;
  result = KeSetEvent((PRKEVENT)(v4 + 1688), 0, 0);
  if ( v17 )
  {
    *(_QWORD *)(v4 + 1496) = SharedUserData.TickCountQuad;
    return KeSetEvent((PRKEVENT)(v4 + 1464), 0, 0);
  }
  return result;
}
