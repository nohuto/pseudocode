/*
 * XREFs of RtlSleepConditionVariableCS
 * Callers:
 *     EtwpSwitchBuffer
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpWakeConditionVariable
 *     RtlpWakeSingle
 */

NTSTATUS RtlSleepConditionVariableCS(
        PRTL_CONDITION_VARIABLE ConditionVariable,
        PRTL_CRITICAL_SECTION CriticalSection,
        PLARGE_INTEGER Timeout)
{
  unsigned __int64 Value; // rdi
  unsigned __int64 *v7; // rcx
  unsigned __int64 v8; // rbx
  signed __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 i; // rcx
  _QWORD *v14; // rcx
  signed __int64 v15; // rax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r8
  NTSTATUS v19; // ebx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  int j; // edx
  unsigned __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 *v25; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+30h] [rbp-58h]
  void *UniqueThread; // [rsp+38h] [rbp-50h]
  int v28; // [rsp+40h] [rbp-48h]
  signed __int32 v29; // [rsp+44h] [rbp-44h] BYREF
  __int64 v30; // [rsp+48h] [rbp-40h]

  v24 = 0LL;
  v25 = 0LL;
  UniqueThread = 0LL;
  v28 = 0;
  _m_prefetchw(ConditionVariable);
  Value = ConditionVariable->Value;
  v26 = 0LL;
  v29 = 2;
  v30 = 0LL;
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  while ( 1 )
  {
    v7 = &v24;
    v8 = (unsigned __int64)&v24 | Value & 0xF;
    v24 = Value & 0xFFFFFFFFFFFFFFF0uLL;
    if ( (Value & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      v7 = 0LL;
    }
    v25 = v7;
    if ( (Value & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      v8 = (unsigned __int64)&v24 | Value & 0xF | 8;
    }
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v8, Value);
    if ( Value == v9 )
    {
      break;
    }
    Value = v9;
  }
  RtlLeaveCriticalSection(CriticalSection);
  if ( (((unsigned __int8)Value ^ (unsigned __int8)v8) & 8) != 0 )
  {
    v10 = v8;
    while ( 1 )
    {
      v11 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
      v12 = (_QWORD *)v11;
      for ( i = *(_QWORD *)(v11 + 8); !i; i = v12[1] )
      {
        v14 = v12;
        v12 = (_QWORD *)*v12;
        v12[2] = v14;
      }
      *(_QWORD *)(v11 + 8) = i;
      v15 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v11, v8);
      v10 = v15;
      if ( v8 == v15 )
      {
        break;
      }
      v8 = v15;
      if ( (v15 & 7) != 0 )
      {
        RtlpWakeConditionVariable((volatile __int64 *)ConditionVariable, v15, 0);
        break;
      }
    }
  }
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    if ( SharedUserData.ProcessorFeatures[35] )
    {
      v16 = __rdtsc();
      v17 = v16 + (unsigned int)ConditionVariableSpinCycleCount;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (v29 & 2) == 0 )
        {
          break;
        }
        v21 = v16;
        v22 = __rdtsc();
        v16 = v22;
        if ( v22 < v21 || v22 >= v17 )
        {
          break;
        }
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
    else
    {
      for ( j = 0; (v29 & 2) != 0 && j != ConditionVariableSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield; ++j )
      {
        _mm_pause();
      }
    }
  }
  if ( _interlockedbittestandreset(&v29, 1u) )
  {
    v19 = NtWaitForAlertByThreadId(CriticalSection, Timeout);
    if ( v19 == STATUS_TIMEOUT )
    {
      goto LABEL_31;
    }
  }
  else
  {
    v19 = 0;
    _InterlockedOr(&v29, 4u);
  }
  if ( (v29 & 4) != 0 )
  {
LABEL_21:
    v19 = 0;
    goto LABEL_22;
  }
LABEL_31:
  if ( !RtlpWakeSingle((volatile signed __int64 *)ConditionVariable, (__int64)&v24) )
  {
    do
    {
      NtWaitForAlertByThreadId(CriticalSection, 0LL);
    }
    while ( (v29 & 4) == 0 );
    goto LABEL_21;
  }
  if ( v19 != STATUS_TIMEOUT )
  {
    v19 = 0;
  }
LABEL_22:
  RtlEnterCriticalSection(CriticalSection);
  return v19;
}
