/*
 * XREFs of TpPostTask
 * Callers:
 *     RtlQueueWorkItem
 *     TppDirectExecuteCallback
 * Callees:
 *     NtReleaseWorkerFactoryWorker
 *     RtlAcquireSRWLockExclusive
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 */

int __fastcall TpPostTask(__int64 a1, char *a2, int a3, __int64 a4)
{
  char *v4; // rbx
  __int64 v6; // rcx
  signed __int32 v7; // eax
  __int64 v8; // rdx
  _RTL_SRWLOCK *v9; // rdi
  volatile signed __int32 *v10; // rsi
  void *SchedulerSharedDataSlot; // r8
  __int64 i; // rcx
  _RTL_SRWLOCK **Value; // rcx
  signed __int32 v14; // edx
  signed __int32 v15; // ett
  unsigned int ActiveProcessorCount; // eax
  int v17; // r8d
  __int64 *ThreadPoolData; // rax
  __int64 v19; // rax
  signed __int64 v20; // rax
  int v21; // edx
  signed __int64 v22; // rtt
  signed __int64 v24; // [rsp+50h] [rbp+8h]

  v4 = a2;
  if ( !a2 )
  {
    if ( a4 && (*(_BYTE *)(a4 + 56) & 2) != 0 )
    {
      v4 = (char *)TppPoolpSerializedPool;
    }
    else
    {
      v4 = (char *)TppPoolpGlobalPool;
    }
  }
  if ( v4 == TppPoolpSerializedPool )
  {
    a3 = 1;
  }
  v6 = *(unsigned int *)(a1 + 8);
  _m_prefetchw(v4 + 428);
  v7 = *((_DWORD *)v4 + 107);
  do
  {
    if ( v7 == -2 )
    {
      v14 = v6;
      goto LABEL_18;
    }
    if ( v7 == (_DWORD)v6 || v7 == -1 )
    {
      break;
    }
    v14 = -1;
LABEL_18:
    v15 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)v4 + 107, v14, v7);
  }
  while ( v15 != v7 );
  v8 = a3;
  v9 = (_RTL_SRWLOCK *)(*(_QWORD *)&v4[8 * a3 + 16] + 24 * v6);
  v10 = (volatile signed __int32 *)&v9[2];
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v8 = (__int64)SchedulerSharedDataSlot + 8 * i;
      if ( !*(_QWORD *)v8 )
      {
        if ( v8 )
        {
          *(_QWORD *)v8 = v10;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64(v10, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&v9[2], v8);
  }
  Value = (_RTL_SRWLOCK **)v9[1].Value;
  if ( *Value != v9 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 24) = Value;
  *(_QWORD *)(a1 + 16) = v9;
  *Value = (_RTL_SRWLOCK *)(a1 + 16);
  v9[1].Value = a1 + 16;
  RtlReleaseSRWLockExclusive(v9 + 2);
  ActiveProcessorCount = *((_DWORD *)v4 + 110);
  if ( !ActiveProcessorCount )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  if ( *((_DWORD *)v4 + 106) != ActiveProcessorCount )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v4 + 9);
    TppAdjustRunningThreadGoalWithLock((__int64)v4);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4 + 9);
  }
  v17 = 0;
  ThreadPoolData = (__int64 *)NtCurrentTeb()->ThreadPoolData;
  if ( ThreadPoolData )
  {
    v19 = *ThreadPoolData;
    if ( *(char **)(v19 + 48) == v4 && *(_DWORD *)(v19 + 128) == 3 )
    {
      *(_DWORD *)(v19 + 128) = 4;
      v17 = 1;
    }
  }
  _m_prefetchw(v4 + 8);
  v20 = *((_QWORD *)v4 + 1);
  LODWORD(v24) = v20;
  do
  {
    if ( WORD1(v24) || v17 )
    {
      v21 = 0;
    }
    else
    {
      LODWORD(v24) = (unsigned __int16)v24 | ((v24 & 0xFFFF0000) + 0x10000);
      v21 = 1;
    }
    v22 = v20;
    HIDWORD(v24) = HIDWORD(v20) + 1;
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 1, v24, v20);
    LODWORD(v24) = v20;
  }
  while ( v22 != v20 );
  if ( v21 )
  {
    LODWORD(v20) = NtReleaseWorkerFactoryWorker(*((HANDLE *)v4 + 7));
  }
  return v20;
}
