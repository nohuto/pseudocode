/*
 * XREFs of RtlpEnterCriticalSectionContended
 * Callers:
 *     RtlEnterCriticalSection
 * Callees:
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpWaitOnCriticalSection
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpEnterCriticalSectionContended(_RTL_CRITICAL_SECTION *Address, __int64 a2)
{
  unsigned __int64 SpinCount; // rcx
  unsigned __int64 v4; // rsi
  bool v5; // r15
  char v6; // r14
  char v7; // bp
  signed __int32 LockCount; // eax
  int v9; // r9d
  unsigned int v10; // ebx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r10
  signed __int32 v13; // eax
  void *UniqueThread; // rcx
  __int64 result; // rax
  int v16; // edx
  unsigned int v17; // ebx
  signed __int32 v18; // eax
  unsigned int v19; // ecx
  int v20; // edx
  unsigned int v21; // ecx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  signed __int32 v24; // ebx
  char v25; // r8
  unsigned __int64 v26; // rax
  unsigned int v27; // eax
  unsigned int j; // edx
  unsigned __int64 v29; // rbx
  struct _TEB *v30; // rax
  _QWORD *SchedulerSharedDataSlot; // rcx
  __int64 i; // rax
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rdx
  _LIST_ENTRY *p_ProcessLocksList; // rax
  _LIST_ENTRY *v36; // rcx

  SpinCount = Address->SpinCount;
  if ( (SpinCount & 0x4000000) != 0
    && Address->DebugInfo != (_RTL_CRITICAL_SECTION_DEBUG *)-1LL
    && !Address->DebugInfo->ProcessLocksList.Flink )
  {
    if ( (SpinCount & 0x2000000) != 0 && (SpinCount & 0xFFFFFF) == 0 )
    {
      SpinCount |= 0x7D0uLL;
    }
    v29 = (unsigned int)SpinCount & 0xFF000000;
    v30 = NtCurrentTeb();
    if ( NtCurrentPeb()->NumberOfProcessors != 1 )
    {
      v29 = SpinCount;
    }
    SchedulerSharedDataSlot = v30->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = &RtlCriticalSectionLock;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlCriticalSectionLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&RtlCriticalSectionLock, a2);
    }
    DebugInfo = Address->DebugInfo;
    p_ProcessLocksList = &Address->DebugInfo->ProcessLocksList;
    if ( !p_ProcessLocksList->Flink )
    {
      Address->SpinCount = v29;
      v36 = (_LIST_ENTRY *)off_1801C28D8;
      if ( *off_1801C28D8 != (_UNKNOWN *)&RtlCriticalSectionList )
      {
        __fastfail(3u);
      }
      p_ProcessLocksList->Flink = (_LIST_ENTRY *)&RtlCriticalSectionList;
      DebugInfo->ProcessLocksList.Blink = v36;
      v36->Flink = p_ProcessLocksList;
      off_1801C28D8 = (_UNKNOWN **)p_ProcessLocksList;
    }
    RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
  }
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    v4 = Address->SpinCount & 0xFFFFFF;
    v5 = (Address->SpinCount & 0x2000000) != 0;
  }
  else
  {
    v4 = 0LL;
    v5 = 0;
  }
  v6 = 0;
  v7 = 0;
LABEL_5:
  LockCount = Address->LockCount;
  v9 = 3;
  if ( !v6 )
  {
    v9 = 1;
  }
  if ( (LockCount & 1) == 0 || LockCount != _InterlockedCompareExchange(&Address->LockCount, v9 ^ LockCount, LockCount) )
  {
    if ( SharedUserData.UnparkedProcessorCount > 1u )
    {
      v10 = 10 * v4;
      if ( SharedUserData.ProcessorFeatures[35] )
      {
        v11 = __rdtsc();
        v12 = v11 + v10;
        while ( 1 )
        {
          __asm { monitorx rax, rcx, rdx }
          v13 = Address->LockCount;
          if ( (v13 & 1) != 0 && v13 == _InterlockedCompareExchange(&Address->LockCount, v9 ^ v13, v13) )
          {
            break;
          }
          v22 = v11;
          v23 = __rdtsc();
          v11 = v23;
          if ( v23 < v22 || v23 >= v12 )
          {
            goto LABEL_22;
          }
          __asm { mwaitx  rax, rcx, rbx }
        }
      }
      else
      {
        v16 = 0;
        v17 = v10 / SharedUserData.CyclesPerYield;
        while ( 1 )
        {
          v18 = Address->LockCount;
          if ( (v18 & 1) != 0 && v18 == _InterlockedCompareExchange(&Address->LockCount, v9 ^ v18, v18) )
          {
            break;
          }
          if ( v16 == v17 )
          {
            goto LABEL_22;
          }
          _mm_pause();
          ++v16;
        }
      }
      goto LABEL_14;
    }
LABEL_22:
    v19 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        _m_prefetchw(&Address->LockCount);
        v20 = Address->LockCount;
        if ( v6 )
        {
          if ( (v20 & 2) != 0 )
          {
            goto LABEL_25;
          }
          if ( (v20 & 1) != 0 )
          {
            v25 = 1;
            v24 = v20 ^ 3;
          }
          else
          {
            v25 = 0;
            v24 = v20 - 2;
          }
        }
        else if ( (v20 & 1) != 0 )
        {
          v25 = 1;
          v24 = v20 ^ 1;
        }
        else
        {
          v24 = v20 - 4;
          v25 = 0;
          if ( (((_BYTE)v20 - 4) & 2) == 0 )
          {
            v24 = v20 - 6;
          }
        }
        if ( v24 == v20 )
        {
LABEL_25:
          RtlpWaitOnCriticalSection(Address, v20);
          v7 = 1;
          if ( v5 && v4 > 0x64 )
          {
            --v4;
          }
          goto LABEL_5;
        }
        if ( v20 == _InterlockedCompareExchange(&Address->LockCount, v24, v20) )
        {
          if ( v25 )
          {
            goto LABEL_14;
          }
          v6 = 1;
          v20 = v24;
          goto LABEL_25;
        }
        if ( !v19 )
        {
          break;
        }
        if ( v19 < 0x1FFF )
        {
          v19 *= 2;
        }
LABEL_45:
        v26 = __rdtsc();
        v27 = 10 * (v19 + ((v19 - 1) & (unsigned int)v26)) / SharedUserData.CyclesPerYield;
        if ( v27 )
        {
          for ( j = 0; j < v27; ++j )
          {
            _mm_pause();
          }
        }
      }
      if ( NtCurrentTeb()->ProcessEnvironmentBlock->NumberOfProcessors != 1 )
      {
        v19 = 64;
        goto LABEL_45;
      }
    }
  }
LABEL_14:
  if ( v5 )
  {
    if ( !v7 && v4 < 0x7D0 )
    {
      LODWORD(v4) = v4 + 1;
    }
    v21 = (LODWORD(Address->SpinCount) ^ (v4 ^ LODWORD(Address->SpinCount)) & 0xFFFFFF) & 0xFF000000;
    if ( NtCurrentPeb()->NumberOfProcessors != 1 )
    {
      v21 = LODWORD(Address->SpinCount) ^ (v4 ^ LODWORD(Address->SpinCount)) & 0xFFFFFF;
    }
    Address->SpinCount = v21;
  }
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  result = 0LL;
  Address->RecursionCount = 1;
  Address->OwningThread = UniqueThread;
  return result;
}
