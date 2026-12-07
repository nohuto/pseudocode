/*
 * XREFs of HalpTscAdvSynchLeader
 * Callers:
 *     HalpTscSynchronizationWorker
 * Callees:
 *     HalpFindTimer
 *     HalpTscAdvSynchCalculateRemoteDeltas
 *     HalpTscAdvSynchReadTimeStamp
 *     HalpTscAdvSynchToLeader
 *     HalpTscAdvSynchToTarget
 *     HalpTscTraceStatus
 *     HalpTscTraceSynchronizationSummary
 */

void __fastcall HalpTscAdvSynchLeader(__int64 a1)
{
  unsigned int Number; // r15d
  __int64 v3; // r9
  unsigned __int64 TimeStamp; // r14
  unsigned int v5; // eax
  unsigned int v6; // esi
  unsigned __int64 v7; // rax
  __int64 v8; // r9
  unsigned int i; // edi
  unsigned int v10; // eax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r15
  ULONG_PTR *Timer; // rax
  ULONG_PTR *v14; // rdi
  int v15; // edx
  unsigned int j; // edx
  unsigned __int64 v17; // r8
  int v18; // [rsp+20h] [rbp-10h]
  unsigned int v19; // [rsp+60h] [rbp+30h] BYREF
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF
  __int64 v21; // [rsp+70h] [rbp+40h] BYREF

  Number = KeGetCurrentPrcb()->Number;
  TimeStamp = HalpTscAdvSynchReadTimeStamp(Number);
  if ( HalpTscRequestedSynchronization )
  {
    if ( !HalpTscRequestedIterations )
    {
      HalpTscRequestedIterations = 500;
    }
    if ( *(_BYTE *)(a1 + 34) )
    {
      HalpTscAdvSynchToLeader(*(_DWORD *)(a1 + 36));
    }
    else
    {
      v21 = 0LL;
      v20 = 0LL;
      v5 = *(_DWORD *)(a1 + 40);
      v19 = KeGetCurrentPrcb()->Number;
      HalpTscAdvSynchCalculateRemoteDeltas(&v21, &v20, &v19, v3, v18, v5);
      v6 = v19;
      if ( v19 != KeGetCurrentPrcb()->Number )
      {
        HalpTscAdvSynchReadTimeStamp(Number);
        Number = v6;
        v7 = HalpTscAdvSynchReadTimeStamp(v6);
        TimeStamp = v7 - v8;
        HalpTscAdvSynchToTarget(v6);
      }
      for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
      {
        if ( i != KeGetCurrentPrcb()->Number && i != v6 )
        {
          HalpTscAdvSynchToLeader(i);
        }
      }
    }
  }
  v21 = 0LL;
  v20 = 0LL;
  v10 = *(_DWORD *)(a1 + 40);
  v19 = KeGetCurrentPrcb()->Number;
  HalpTscAdvSynchCalculateRemoteDeltas(&v21, &v20, &v19, v3, v18, v10);
  v11 = HalpTscAdvSynchReadTimeStamp(Number);
  v12 = *(_QWORD *)KeGetPcr()->HalReserved;
  Timer = HalpFindTimer(5, 0, 0, 0, 1);
  v14 = Timer;
  v15 = v20 - v21;
  HalpTscMaximumComputedSpread = v20 - v21;
  if ( v20 - v21 <= (unsigned __int64)(unsigned int)HalpTscMaximumCounterSyncSpread )
  {
    HalpTscTraceSynchronizationSummary(KeGetCurrentPrcb()->Number, v19, v20, v21, 1000000 * (v11 - TimeStamp) / v12);
    *((_DWORD *)v14 + 46) |= 0x20u;
  }
  else
  {
    *((_DWORD *)Timer + 46) &= ~0x20u;
    HalpTscSynchronizationFailureFallback = 1;
    HalpTscTraceStatus(&HAL_ETW_EVENT_TIMER_SYNCH_FAILED, v15);
  }
  for ( j = 0; j < *(_DWORD *)(a1 + 40); ++j )
  {
    if ( j != KeGetCurrentPrcb()->Number )
    {
      v17 = (unsigned __int64)j << 7;
      _InterlockedExchange((volatile __int32 *)(v17 + TscRequest), 7);
      while ( *(_DWORD *)(v17 + TscRequest) == 7 )
      {
        _mm_pause();
      }
    }
  }
}
