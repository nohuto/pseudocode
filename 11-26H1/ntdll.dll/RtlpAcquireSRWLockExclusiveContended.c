/*
 * XREFs of RtlpAcquireSRWLockExclusiveContended
 * Callers:
 *     AlpcGetMessageFromCompletionList
 *     LdrpBuildForwarderLink
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpReleaseDllPath
 *     LdrProtectMrdata
 *     LdrSetDllDirectory
 *     RtlAcquireSRWLockExclusive
 *     RtlInitializeResource
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpCallVectoredHandlers
 *     RtlpCreateHeap
 *     RtlpEnterCriticalSectionContended
 *     RtlpHeapTrkInterceptor
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpSegContextCompact
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpWalkLFHBlock
 *     RtlSleepConditionVariableSRW
 *     TppAlpcpExecuteCallback
 *     TppBarrierAdjust
 *     TppCallbackEpilog
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TpPostTask
 *     TppQueueRemoveHead
 *     TppWaitCompletion
 *     TppWorkCallbackPrologRelease
 *     TppWorkerFindTask
 *     TppWorkPost
 *     TpSetTimerEx
 *     TpSetWaitEx
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlBackoff
 *     ZwAlertThreadByThreadIdEx
 *     ZwTerminateProcess
 */

__int64 __fastcall RtlpAcquireSRWLockExclusiveContended(volatile signed __int64 *Address, __int64 a2)
{
  unsigned __int64 v2; // rdi
  bool v4; // dl
  unsigned __int64 v5; // rcx
  bool v6; // zf
  signed __int64 v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rdx
  __int64 v10; // rdx
  signed __int64 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  int i; // edx
  __int64 result; // rax
  _RTL_SRWLOCK *v20; // rbp
  _QWORD *v21; // rdx
  __int64 v22; // rbx
  _QWORD *v23; // rax
  __int64 v24; // rax
  signed __int64 v25; // rax
  __int64 v26; // rsi
  void *v27; // rcx
  signed __int64 v28; // rax
  struct _TEB *v29; // rcx
  __int64 WowTebOffset; // rax
  __int64 v31; // rcx
  __int128 v32; // [rsp+20h] [rbp-58h] BYREF
  __int128 v33; // [rsp+30h] [rbp-48h]
  __int128 v34; // [rsp+40h] [rbp-38h] BYREF
  __int64 v35; // [rsp+88h] [rbp+10h] BYREF

  v35 = a2;
  v2 = *Address;
  v32 = 0LL;
  LODWORD(v35) = 0;
  v33 = 0LL;
  v34 = 0LL;
  while ( (v2 & 1) != 0 )
  {
    if ( byte_1801C8928 )
    {
      goto LABEL_57;
    }
    if ( UseWOW64 )
    {
      v29 = NtCurrentTeb();
      WowTebOffset = v29->WowTebOffset;
      if ( (_DWORD)WowTebOffset )
      {
        if ( (int)WowTebOffset >= 0 )
        {
          v29 = (struct _TEB *)((char *)v29 + WowTebOffset);
        }
      }
      else
      {
        v29 = 0LL;
      }
      v31 = *(unsigned int *)(LODWORD(v29->NtTib.Self) + 0xCLL);
      if ( (_DWORD)v31 )
      {
        if ( *(_BYTE *)(v31 + 40) )
        {
LABEL_57:
          ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_THREAD_IS_TERMINATING);
        }
      }
    }
    v4 = 0;
    *((_QWORD *)&v33 + 1) = NtCurrentTeb()->ClientId.UniqueThread;
    DWORD1(v34) = 3;
    *(_QWORD *)&v33 = 0LL;
    if ( (v2 & 2) != 0 )
    {
      *((_QWORD *)&v32 + 1) = 0LL;
      LODWORD(v34) = -1;
      *(_QWORD *)&v32 = v2 & 0xFFFFFFFFFFFFFFF0uLL;
      v5 = (unsigned __int64)&v32 | v2 & 8 | 7;
      v4 = (v2 & 4) == 0;
    }
    else
    {
      v15 = 11LL;
      *((_QWORD *)&v32 + 1) = &v32;
      LODWORD(v34) = v2 >> 4;
      if ( (int)v34 <= 1 )
      {
        v15 = 3LL;
      }
      v5 = (unsigned __int64)&v32 | v15;
      if ( !(unsigned int)(v2 >> 4) )
      {
        LODWORD(v34) = -2;
      }
    }
    v7 = _InterlockedCompareExchange64(Address, v5, v2);
    v6 = v2 == v7;
    v2 = v7;
    if ( v6 )
    {
      if ( v4 )
      {
        while ( (v5 & 1) != 0 )
        {
          v8 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFF0uLL);
          if ( !*(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8) )
          {
            do
            {
              v9 = v8;
              v8 = (_QWORD *)*v8;
              v8[2] = v9;
              v10 = v8[1];
            }
            while ( !v10 );
            if ( v8 != (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v10;
            }
          }
          v11 = _InterlockedCompareExchange64(Address, v5 - 4, v5);
          v6 = v5 == v11;
          v5 = v11;
          if ( v6 )
          {
            goto LABEL_15;
          }
        }
        v20 = (_RTL_SRWLOCK *)Address;
        while ( 1 )
        {
          while ( (v5 & 1) != 0 )
          {
            v28 = _InterlockedCompareExchange64(Address, v5 - 4, v5);
            v6 = v5 == v28;
            v5 = v28;
            if ( v6 )
            {
              goto LABEL_15;
            }
          }
          v21 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFF0uLL);
          v22 = *(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v22 )
          {
            do
            {
              v23 = v21;
              v21 = (_QWORD *)*v21;
              v21[2] = v23;
              v22 = v21[1];
            }
            while ( !v22 );
            if ( v21 != (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v22;
            }
          }
          if ( (*(_DWORD *)(v22 + 36) & 1) != 0 )
          {
            v24 = *(_QWORD *)(v22 + 16);
            if ( v24 )
            {
              break;
            }
          }
          v20 = 0LL;
          v25 = _InterlockedCompareExchange64(Address, 0LL, v5);
          v6 = v5 == v25;
          v5 = v25;
          if ( v6 )
          {
            goto LABEL_46;
          }
        }
        *(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v24;
        *(_QWORD *)(v22 + 16) = 0LL;
        _InterlockedAnd64(Address, 0xFFFFFFFFFFFFFFFBuLL);
        do
        {
LABEL_46:
          v26 = *(_QWORD *)(v22 + 16);
          v27 = *(void **)(v22 + 24);
          _interlockedbittestandset((volatile signed __int32 *)(v22 + 36), 2u);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)(v22 + 36), 1u) )
          {
            ZwAlertThreadByThreadIdEx(v27, v20);
          }
          v22 = v26;
        }
        while ( v26 );
      }
LABEL_15:
      if ( SharedUserData.UnparkedProcessorCount > 1u )
      {
        if ( SharedUserData.ProcessorFeatures[35] )
        {
          v12 = __rdtsc();
          v13 = v12 + (unsigned int)SRWLockSpinCycleCount;
          while ( 1 )
          {
            __asm { monitorx rax, rcx, rdx }
            if ( (BYTE4(v34) & 2) == 0 )
            {
              break;
            }
            v16 = v12;
            v17 = __rdtsc();
            v12 = v17;
            if ( v17 < v16 || v17 >= v13 )
            {
              break;
            }
            __asm { mwaitx  rax, rcx, rbx }
          }
        }
        else
        {
          for ( i = 0;
                (BYTE4(v34) & 2) != 0 && i != SRWLockSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield;
                ++i )
          {
            _mm_pause();
          }
        }
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)&v34 + 1, 1u) )
      {
        do
        {
          NtWaitForAlertByThreadId((PVOID)Address, 0LL);
        }
        while ( (BYTE4(v34) & 4) == 0 );
      }
    }
    else
    {
LABEL_59:
      RtlBackoff((unsigned int *)&v35);
      _m_prefetchw((const void *)Address);
      v2 = *Address;
    }
  }
  result = _InterlockedCompareExchange64(Address, v2 + 1, v2);
  if ( v2 != result )
  {
    goto LABEL_59;
  }
  return result;
}
