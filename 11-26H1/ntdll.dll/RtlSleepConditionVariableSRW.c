/*
 * XREFs of RtlSleepConditionVariableSRW
 * Callers:
 *     _LdrpInitialize
 *     TpTrimPools
 * Callees:
 *     NtSetInformationThread
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockShared
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpWakeConditionVariable
 *     RtlReleaseSRWLockShared
 *     ZwAlertThreadByThreadIdEx
 */

NTSTATUS RtlSleepConditionVariableSRW(
        PRTL_CONDITION_VARIABLE ConditionVariable,
        PRTL_SRWLOCK SRWLock,
        PLARGE_INTEGER Timeout,
        ULONG Flags)
{
  LARGE_INTEGER *v4; // r13
  unsigned __int64 Value; // rdi
  ULONG v8; // r12d
  void *UniqueThread; // rcx
  signed __int32 v10; // eax
  unsigned __int64 *v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 k; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rax
  _QWORD *SchedulerSharedDataSlot; // r9
  unsigned int i; // r8d
  unsigned __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 j; // rcx
  _QWORD *v21; // rcx
  signed __int64 v22; // rax
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r8
  signed __int8 v25; // cf
  NTSTATUS v26; // ebx
  _QWORD *v27; // rcx
  __int64 m; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  signed __int64 v32; // rcx
  signed __int64 v33; // rtt
  _RTL_SRWLOCK *v34; // r13
  _QWORD *v35; // r9
  __int64 v36; // r8
  _QWORD *v37; // rax
  __int64 v38; // rax
  bool v39; // zf
  signed __int64 v40; // rax
  __int64 v41; // rcx
  _BYTE *v42; // r14
  __int64 v43; // r14
  void *v44; // rcx
  signed __int64 v45; // rax
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rtt
  _QWORD *v48; // r9
  unsigned __int64 v49; // rcx
  signed __int64 v50; // rax
  char v51; // di
  unsigned __int64 v52; // r10
  unsigned __int64 v53; // r8
  signed __int64 v54; // rtt
  unsigned __int64 v55; // rtt
  __int128 ThreadInformation; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v57; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 *v58; // [rsp+38h] [rbp-28h]
  __int64 v59; // [rsp+40h] [rbp-20h]
  void *v60; // [rsp+48h] [rbp-18h]
  int v61; // [rsp+50h] [rbp-10h]
  signed __int32 v62; // [rsp+54h] [rbp-Ch] BYREF
  PRTL_SRWLOCK v63; // [rsp+58h] [rbp-8h]

  v57 = 0LL;
  v4 = Timeout;
  v58 = 0LL;
  v60 = 0LL;
  v61 = 0;
  v63 = 0LL;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  _m_prefetchw(ConditionVariable);
  Value = ConditionVariable->Value;
  v8 = Flags & 1;
  v62 = 2;
  v59 = 0LL;
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v10 = 2;
  if ( (Flags & 1) == 0 )
  {
    v10 = 3;
  }
  v60 = UniqueThread;
  v62 = v10;
  v63 = SRWLock;
  while ( 1 )
  {
    v11 = &v57;
    v12 = (unsigned __int64)&v57 | Value & 0xF;
    k = Value & 0xFFFFFFFFFFFFFFF0uLL;
    v57 = Value & 0xFFFFFFFFFFFFFFF0uLL;
    if ( (Value & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      v11 = 0LL;
    }
    v58 = v11;
    if ( k )
    {
      v12 = (unsigned __int64)&v57 | Value & 0xF | 8;
    }
    v14 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v12, Value);
    if ( Value == v14 )
    {
      break;
    }
    Value = v14;
  }
  if ( (Flags & 1) != 0 )
  {
    RtlReleaseSRWLockShared(SRWLock);
  }
  else
  {
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, 1LL);
    if ( v15 != 1 )
    {
      do
      {
        if ( (v15 & 4) != 0 || (k = 3LL, (v15 & 2) == 0) )
        {
          k = -1LL;
        }
        v32 = k + v15;
        v33 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, k + v15, v15);
      }
      while ( v33 != v15 );
      if ( k == 3 )
      {
        v34 = SRWLock;
        while ( 1 )
        {
          while ( (v32 & 1) != 0 )
          {
            k = v32 - 4;
            v45 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v32 - 4, v32);
            v39 = v32 == v45;
            v32 = v45;
            if ( v39 )
            {
              v4 = Timeout;
              goto LABEL_12;
            }
          }
          k = v32 & 0xFFFFFFFFFFFFFFF0uLL;
          v35 = (_QWORD *)(v32 & 0xFFFFFFFFFFFFFFF0uLL);
          v36 = *(_QWORD *)((v32 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v36 )
          {
            do
            {
              v37 = v35;
              v35 = (_QWORD *)*v35;
              v35[2] = v37;
              v36 = v35[1];
            }
            while ( !v36 );
            if ( v35 != (_QWORD *)k )
            {
              *(_QWORD *)((v32 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v36;
            }
          }
          if ( (*(_DWORD *)(v36 + 36) & 1) != 0 )
          {
            v38 = *(_QWORD *)(v36 + 16);
            if ( v38 )
            {
              break;
            }
          }
          v34 = 0LL;
          k = 0LL;
          v40 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, v32);
          v39 = v32 == v40;
          v32 = v40;
          if ( v39 )
          {
            goto LABEL_68;
          }
        }
        *(_QWORD *)((v32 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v38;
        *(_QWORD *)(v36 + 16) = 0LL;
        _InterlockedAnd64((volatile signed __int64 *)SRWLock, 0xFFFFFFFFFFFFFFFBuLL);
        do
        {
LABEL_68:
          v43 = *(_QWORD *)(v36 + 16);
          v44 = *(void **)(v36 + 24);
          _interlockedbittestandset((volatile signed __int32 *)(v36 + 36), 2u);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)(v36 + 36), 1u) )
          {
            ZwAlertThreadByThreadIdEx(v44, v34);
          }
          v36 = v43;
        }
        while ( v43 );
        v4 = Timeout;
      }
    }
LABEL_12:
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      k = (unsigned __int64)SRWLock & 0x7FFFFFFFFFFFFFFCLL;
      for ( i = 0; i < 8; ++i )
      {
        v41 = SchedulerSharedDataSlot[i];
        v42 = &SchedulerSharedDataSlot[i];
        if ( (v41 & 0x7FFFFFFFFFFFFFFCLL) == k )
        {
          *v42 = v41 | 2;
          if ( (char)v42[7] < 0 )
          {
            ThreadInformation = 0LL;
            *(_QWORD *)&ThreadInformation = (v42 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
          }
          *(_QWORD *)v42 = 0LL;
          break;
        }
      }
    }
  }
  if ( (((unsigned __int8)Value ^ (unsigned __int8)v12) & 8) != 0 )
  {
    k = v12;
    while ( 1 )
    {
      v18 = k & 0xFFFFFFFFFFFFFFF0uLL;
      v19 = (_QWORD *)v18;
      for ( j = *(_QWORD *)(v18 + 8); !j; j = v19[1] )
      {
        v21 = v19;
        v19 = (_QWORD *)*v19;
        v19[2] = v21;
      }
      *(_QWORD *)(v18 + 8) = j;
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v18, v12);
      k = v22;
      if ( v12 == v22 )
      {
        break;
      }
      v12 = v22;
      if ( (v22 & 7) != 0 )
      {
        RtlpWakeConditionVariable((volatile __int64 *)ConditionVariable, v22, 0);
        break;
      }
    }
  }
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    if ( SharedUserData.ProcessorFeatures[35] )
    {
      v23 = __rdtsc();
      v24 = v23 + (unsigned int)ConditionVariableSpinCycleCount;
      while ( 1 )
      {
        k = 0LL;
        __asm { monitorx rax, rcx, rdx }
        if ( (v62 & 2) == 0 )
        {
          break;
        }
        v30 = v23;
        v31 = __rdtsc();
        k = (unsigned __int64)HIDWORD(v31) << 32;
        v23 = v31;
        if ( v31 < v30 || v31 >= v24 )
        {
          break;
        }
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
    else
    {
      for ( k = 0LL;
            (v62 & 2) != 0 && (_DWORD)k != ConditionVariableSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield;
            k = (unsigned int)(k + 1) )
      {
        _mm_pause();
      }
    }
  }
  v25 = _interlockedbittestandreset(&v62, 1u);
  if ( v25 )
  {
    v26 = NtWaitForAlertByThreadId(SRWLock, v4);
    if ( v26 == STATUS_TIMEOUT )
    {
      goto LABEL_76;
    }
  }
  else
  {
    v26 = 0;
    _InterlockedOr(&v62, 4u);
  }
  if ( (v62 & 4) == 0 )
  {
LABEL_76:
    v46 = ConditionVariable->Value;
    do
    {
      while ( 1 )
      {
        if ( !v46 || (v46 & 7) == 7 )
        {
          do
          {
LABEL_99:
            NtWaitForAlertByThreadId(SRWLock, 0LL);
          }
          while ( (v62 & 4) == 0 );
          goto LABEL_29;
        }
        if ( (v46 & 8) == 0 )
        {
          break;
        }
        v55 = v46;
        v46 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v46 | 7, v46);
        if ( v55 == v46 )
        {
          goto LABEL_99;
        }
      }
      k = v46 + 8;
      v47 = v46;
      v46 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v46 + 8, v46);
    }
    while ( v47 != v46 );
    v48 = 0LL;
    v49 = k & 0xFFFFFFFFFFFFFFF0uLL;
    v50 = k;
    v51 = 0;
LABEL_82:
    v52 = v49;
    while ( v49 )
    {
      v53 = *(_QWORD *)v49;
      if ( (unsigned __int64 *)v49 == &v57 )
      {
        if ( !v48 )
        {
          if ( v53 )
          {
            k = v50 ^ (v53 ^ v50) & 0xFFFFFFFFFFFFFFF0uLL;
          }
          else
          {
            k = 0LL;
          }
          v54 = v50;
          v50 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, k, v50);
          if ( v54 != v50 )
          {
            k = v50;
            goto LABEL_91;
          }
          _interlockedbittestandset((volatile signed __int32 *)(v49 + 36), 2u);
          if ( v53 )
          {
            v51 = 1;
            v50 = k;
LABEL_91:
            v49 = v50 & 0xFFFFFFFFFFFFFFF0uLL;
            v48 = 0LL;
            goto LABEL_82;
          }
          goto LABEL_97;
        }
        _interlockedbittestandset((volatile signed __int32 *)(v49 + 36), 2u);
        *v48 = v53;
        v51 = 1;
        if ( v53 )
        {
          *(_QWORD *)(v53 + 16) = v48;
        }
        v49 = v53;
      }
      else
      {
        *(_QWORD *)(v49 + 16) = v48;
        v48 = (_QWORD *)v49;
        v49 = v53;
      }
    }
    if ( v52 )
    {
      *(_QWORD *)(v52 + 8) = v48;
    }
    if ( !v51 )
    {
      _InterlockedOr(&v62, 2u);
    }
    RtlpWakeConditionVariable((volatile __int64 *)ConditionVariable, k, 0);
    if ( !v51 )
    {
      v25 = _interlockedbittestandreset(&v62, 1u);
      if ( v25 )
      {
        goto LABEL_99;
      }
    }
LABEL_97:
    if ( v26 != STATUS_TIMEOUT )
    {
      goto LABEL_29;
    }
    goto LABEL_30;
  }
LABEL_29:
  v26 = 0;
LABEL_30:
  if ( v8 )
  {
    RtlAcquireSRWLockShared(SRWLock);
  }
  else
  {
    v27 = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( v27 )
    {
      for ( m = 0LL; (unsigned int)m < 8; m = (unsigned int)(m + 1) )
      {
        if ( !v27[m] )
        {
          v27[m] = SRWLock;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)SRWLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)SRWLock, k);
    }
  }
  return v26;
}
