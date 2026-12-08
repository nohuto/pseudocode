/*
 * XREFs of TppWorkPost
 * Callers:
 *     TpPostWork
 *     TppSingleTimerExpiration
 *     TpSimpleTryPost
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtReleaseWorkerFactoryWorker
 *     NtTraceEvent
 *     RtlAcquireSRWLockExclusive
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 *     ZwAlertThreadByThreadId
 */

int __fastcall TppWorkPost(__int64 a1)
{
  char v2; // bp
  unsigned __int64 v3; // rdi
  _RTL_SRWLOCK *v4; // r14
  unsigned __int64 v5; // rbx
  _QWORD *SchedulerSharedDataSlot; // rdx
  unsigned int i; // eax
  bool v8; // zf
  signed __int64 v9; // rax
  __int64 **v10; // rbx
  __int64 *v11; // rdi
  signed __int64 Exchange; // rax
  int v13; // r8d
  int v14; // ecx
  unsigned __int8 *v15; // rcx
  _DWORD *SharedData; // rdx
  _BYTE *v17; // rdx
  _DWORD *v18; // rdx
  _TP_POOL *v19; // rdi
  int v20; // ecx
  __int64 v21; // r8
  signed __int32 NodeStatus; // eax
  _RTL_SRWLOCK *v23; // rbx
  volatile signed __int32 *v24; // r14
  _QWORD *v25; // rdx
  unsigned int j; // eax
  _RTL_SRWLOCK **Value; // rcx
  signed __int32 v28; // edx
  signed __int32 v29; // ett
  unsigned int SelectedCpuSetCount; // eax
  int v31; // r8d
  __int64 *ThreadPoolData; // rax
  __int64 v33; // rax
  int v34; // ecx
  signed __int64 v35; // rtt
  signed __int64 v37; // [rsp+20h] [rbp-B8h]
  _DWORD Fields[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+38h] [rbp-A0h]
  __int128 v40; // [rsp+40h] [rbp-98h]
  __int64 v41; // [rsp+50h] [rbp-88h]
  __int64 v42; // [rsp+58h] [rbp-80h]
  __int64 v43; // [rsp+60h] [rbp-78h]
  __int64 v44; // [rsp+68h] [rbp-70h]
  __int64 v45; // [rsp+70h] [rbp-68h]

  v2 = 0;
  _m_prefetchw((const void *)(a1 + 56));
  v3 = *(_QWORD *)(a1 + 56);
  v4 = (_RTL_SRWLOCK *)(a1 + 64);
  do
  {
    if ( v2 )
    {
      RtlReleaseSRWLockExclusive(v4);
      v2 = 0;
    }
    v5 = (v3 + 1) ^ (v3 ^ (v3 + 1)) & 0xF000000000000000uLL;
    if ( (v5 & 0xFFFFFFFFFFFFFFFLL) == 0 && ((v3 >> 60) & 8) != 0 )
    {
      v5 &= ~0x8000000000000000uLL;
      v2 = 1;
      SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( i = 0; i < 8; ++i )
        {
          if ( !SchedulerSharedDataSlot[i] )
          {
            SchedulerSharedDataSlot[i] = v4;
            break;
          }
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v4, (__int64)SchedulerSharedDataSlot);
      }
    }
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), v5, v3);
    v8 = v3 == v9;
    v3 = v9;
  }
  while ( !v8 );
  if ( v2 )
  {
    v10 = *(__int64 ***)(a1 + 72);
    *(_QWORD *)(a1 + 72) = 0LL;
    RtlReleaseSRWLockExclusive(v4);
    if ( v10 )
    {
      do
      {
        v11 = *v10;
        ZwAlertThreadByThreadId(v10[1]);
        v10 = (__int64 **)v11;
      }
      while ( v11 );
    }
  }
  _m_prefetchw((const void *)(a1 + 232));
  LODWORD(Exchange) = *(_DWORD *)(a1 + 232);
  do
  {
    v13 = Exchange & 1;
    v14 = Exchange;
    LODWORD(Exchange) = _InterlockedCompareExchange(
                          (volatile signed __int32 *)(a1 + 232),
                          (Exchange + 2) & 0xFFFFFFFE,
                          Exchange);
  }
  while ( (_DWORD)Exchange != v14 );
  if ( !v13 )
  {
    return Exchange;
  }
  _InterlockedAdd((volatile signed __int32 *)a1, 2u);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket;
  v15 = (_BYTE *)(&SharedUserData + 902);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v17 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v17 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v17 )
  {
    v41 = *(_QWORD *)(a1 + 144);
    v42 = a1 + 200;
    v43 = *(_QWORD *)(a1 + 80);
    v44 = *(_QWORD *)(a1 + 88);
    v45 = *(_QWORD *)(a1 + 104);
    Fields[0] = 0;
    Fields[1] = 471859200;
    v39 = 0LL;
    v40 = 0LL;
    v18 = NtCurrentPeb()->SharedData;
    if ( v18 && *v18 )
    {
      v15 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
    }
    NtTraceEvent((HANDLE)*v15, 0x20402u, 0x28u, Fields);
  }
  v19 = *(_TP_POOL **)(a1 + 144);
  v20 = *(_DWORD *)(a1 + 192);
  if ( !v19 )
  {
    v19 = (_TP_POOL *)TppPoolpGlobalPool;
  }
  if ( v19 == TppPoolpSerializedPool )
  {
    v20 = 1;
  }
  v21 = *(unsigned int *)(a1 + 208);
  _m_prefetchw((const void *)&v19->NodeStatus);
  NodeStatus = v19->NodeStatus;
  do
  {
    if ( NodeStatus == -2 )
    {
      v28 = v21;
      goto LABEL_45;
    }
    if ( NodeStatus == (_DWORD)v21 || NodeStatus == -1 )
    {
      break;
    }
    v28 = -1;
LABEL_45:
    v29 = NodeStatus;
    NodeStatus = _InterlockedCompareExchange(&v19->NodeStatus, v28, NodeStatus);
  }
  while ( v29 != NodeStatus );
  v23 = (_RTL_SRWLOCK *)&v19->TaskQueue[v20][v21];
  v24 = (volatile signed __int32 *)&v23[2];
  v25 = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v25 )
  {
    for ( j = 0; j < 8; ++j )
    {
      if ( !v25[j] )
      {
        v25[j] = v24;
        break;
      }
    }
  }
  if ( _interlockedbittestandset64(v24, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&v23[2], (__int64)v25);
  }
  Value = (_RTL_SRWLOCK **)v23[1].Value;
  if ( *Value != v23 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 224) = Value;
  *(_QWORD *)(a1 + 216) = v23;
  *Value = (_RTL_SRWLOCK *)(a1 + 216);
  v23[1].Value = a1 + 216;
  RtlReleaseSRWLockExclusive(v23 + 2);
  SelectedCpuSetCount = v19->SelectedCpuSetCount;
  if ( !SelectedCpuSetCount )
  {
    SelectedCpuSetCount = SharedUserData.ActiveProcessorCount;
  }
  if ( v19->LastProcCount != SelectedCpuSetCount )
  {
    RtlAcquireSRWLockExclusive(&v19->Lock);
    TppAdjustRunningThreadGoalWithLock(v19);
    RtlReleaseSRWLockExclusive(&v19->Lock);
  }
  v31 = 0;
  ThreadPoolData = (__int64 *)NtCurrentTeb()->ThreadPoolData;
  if ( ThreadPoolData )
  {
    v33 = *ThreadPoolData;
    if ( *(_TP_POOL **)(v33 + 48) == v19 && *(_DWORD *)(v33 + 128) == 3 )
    {
      *(_DWORD *)(v33 + 128) = 4;
      v31 = 1;
    }
  }
  _m_prefetchw((const void *)&v19->QueueState);
  Exchange = v19->QueueState.Exchange;
  LODWORD(v37) = Exchange;
  do
  {
    if ( WORD1(v37) || v31 )
    {
      v34 = 0;
    }
    else
    {
      v34 = 1;
      LODWORD(v37) = (unsigned __int16)v37 | ((v37 & 0xFFFF0000) + 0x10000);
    }
    v35 = Exchange;
    HIDWORD(v37) = HIDWORD(Exchange) + 1;
    Exchange = _InterlockedCompareExchange64(&v19->QueueState.Exchange, v37, Exchange);
    LODWORD(v37) = Exchange;
  }
  while ( v35 != Exchange );
  if ( v34 )
  {
    LODWORD(Exchange) = NtReleaseWorkerFactoryWorker(v19->WorkerFactory);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
  {
    LODWORD(Exchange) = (**(__int64 (__fastcall ***)(__int64))(a1 + 8))(a1);
  }
  return Exchange;
}
