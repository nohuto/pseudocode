/*
 * XREFs of KeStartThread
 * Callers:
 *     KiStartPrcbThread
 *     PspInsertThread
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     EtwTraceIdealProcessor
 *     EtwTraceThreadAffinity
 *     EtwTraceThreadSchedulingGroup
 *     ExGenRandom
 *     KeComputeGroupMask
 *     KeFindBiasedSetBitGroupMask
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSelectInitialIdealProcessorForThread
 *     KiAcquireKobjectLockSafe
 *     KiAcquireProcessLockExclusive
 *     KiAdjustProcessIdealProcessorSetsForThreadCreation
 *     KiCpuPartitionCheckAffinitization
 *     KiExtendProcessAffinity
 *     KiFreezeSingleThread
 *     KiInitializeForegroundBoostThread
 *     KiNotifyAvailableCpusChangeProcess
 *     KiReleaseProcessLockExclusive
 *     KiSetThreadSchedulingGroup
 *     KiUpdateNodeAffinitizedFlag
 *     KiUpdateProcessAvailableCpuState
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KxAcquireQueuedSpinLock
 *     memset_0
 */

void __fastcall KeStartThread(struct _KTHREAD *a1, struct _KAFFINITY_EX *a2, unsigned int *a3)
{
  unsigned __int64 CurrentThread; // rsi
  _KPROCESS *Process; // rdi
  char BasePriority; // al
  unsigned __int64 v9; // rcx
  struct _KAFFINITY_EX *v10; // r8
  unsigned int v11; // r15d
  struct _LIST_ENTRY *p_ThreadListHead; // r12
  __int64 v13; // r13
  int v14; // edx
  int QuantumReset; // eax
  unsigned __int64 v16; // rax
  struct _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY **v18; // rcx
  _LIST_ENTRY *p_ProcessListEntry; // rax
  unsigned __int16 Count; // dx
  unsigned __int16 i; // cx
  _KAFFINITY_EX *Affinity; // r9
  unsigned __int16 v23; // r10
  unsigned __int16 v24; // r11
  struct _KAFFINITY_EX *v25; // rsi
  unsigned __int16 j; // r8
  unsigned int v27; // eax
  _KSCHEDULING_GROUP *SchedulingGroup; // rdx
  __int64 v29; // rdx
  unsigned __int8 v30; // [rsp+30h] [rbp-D0h] BYREF
  char v31; // [rsp+31h] [rbp-CFh]
  __int128 v32; // [rsp+38h] [rbp-C8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v34; // [rsp+60h] [rbp-A0h] BYREF
  struct _KAFFINITY_EX v35; // [rsp+70h] [rbp-90h] BYREF

  v30 = 0;
  memset_0(&v35.8, 0, sizeof(v35.8));
  *(_QWORD *)&v35.Count = 2097153LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset_0(&v35.8, 0, sizeof(v35.8));
  CurrentThread = (unsigned __int64)KeGetCurrentThread();
  Process = a1->ApcState.Process;
  v31 = 0;
  v32 = 0LL;
  KiAcquireProcessLockExclusive((__int64)Process, &v30);
  KiAdjustProcessIdealProcessorSetsForThreadCreation((unsigned __int64)Process);
  *((_DWORD *)&a1->0 + 1) ^= ((unsigned __int8)(4 * *(_BYTE *)&Process->0) ^ (unsigned __int8)*((_DWORD *)&a1->0 + 1)) & 8;
  BasePriority = Process->BasePriority;
  a1->BasePriority = BasePriority;
  a1->Priority = BasePriority;
  a1->WobPriority = 32;
  if ( a2 )
  {
    Count = a2->Count;
    for ( i = 0; i < Count; ++i )
    {
      if ( a2->Bitmap[i] )
      {
        Affinity = Process->Affinity;
        v23 = Affinity->Count;
        if ( Count >= Affinity->Count )
        {
          v24 = Affinity->Count;
          v25 = a2;
          v23 = a2->Count;
        }
        else
        {
          v24 = a2->Count;
          v25 = Process->Affinity;
        }
        for ( j = 0; j < v24; ++j )
        {
          if ( (Affinity->Bitmap[j] & a2->Bitmap[j]) != a2->Bitmap[j] )
          {
LABEL_36:
            KiExtendProcessAffinity((__int64)Process, (__int16 *)a2);
            v31 = 1;
            goto LABEL_31;
          }
        }
        if ( v25 != Affinity )
        {
          while ( j < v23 )
          {
            if ( a2->Bitmap[j] )
            {
              goto LABEL_36;
            }
            ++j;
          }
        }
LABEL_31:
        CurrentThread = Process->PrimaryGroup;
        if ( (unsigned __int16)CurrentThread >= a2->Count || !a2->Bitmap[CurrentThread] )
        {
          v34 = 0LL;
          KeComputeGroupMask(&a2->Count, &v34);
          v27 = ExGenRandom(1);
          LOWORD(CurrentThread) = KeFindBiasedSetBitGroupMask((unsigned __int64 *)&v34, v27);
          WORD4(v32) = CurrentThread;
          goto LABEL_5;
        }
        goto LABEL_4;
      }
    }
  }
  RtlpCopyAffinityEx(&v35, v35.Size, Process->Affinity);
  a2 = &v35;
  if ( Process == *(_KPROCESS **)(CurrentThread + 544) )
  {
    LOWORD(CurrentThread) = *(_WORD *)(CurrentThread + 584);
  }
  else
  {
    LOWORD(CurrentThread) = Process->PrimaryGroup;
  }
LABEL_4:
  WORD4(v32) = CurrentThread;
LABEL_5:
  if ( (unsigned __int16)CurrentThread >= a2->Count )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = a2->Bitmap[(unsigned __int16)CurrentThread];
  }
  *(_QWORD *)&v32 = v9;
  RtlpCopyAffinityEx(a1->Affinity, a1->Affinity->Size, a2);
  RtlpCopyAffinityEx(a1->UserAffinity, a1->UserAffinity->Size, v10);
  a1->AffinityPrimaryGroup = CurrentThread;
  a1->UserAffinityPrimaryGroup = CurrentThread;
  KiUpdateNodeAffinitizedFlag((__int64)a1);
  if ( a3 )
  {
    v11 = *a3;
    _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 0);
  }
  else
  {
    v11 = (unsigned __int16)KeSelectInitialIdealProcessorForThread((__int64)Process, (__int64)&v32);
  }
  a1->UserIdealProcessor = v11;
  p_ThreadListHead = &Process->ThreadListHead;
  a1->IdealProcessor = v11;
  v13 = KiProcessorBlock[v11];
  if ( p_ThreadListHead->Flink == p_ThreadListHead && Process != (_KPROCESS *)&unk_140FCAF40 )
  {
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)KiProcessListLock;
    KxAcquireQueuedSpinLock((__int64)&LockHandle, KiProcessListLock);
    v18 = (_LIST_ENTRY **)qword_140F28028;
    p_ProcessListEntry = &Process->ProcessListEntry;
    if ( *(__int64 **)qword_140F28028 != &KiProcessListHead )
    {
      goto LABEL_13;
    }
    Process->ProcessListEntry.Blink = (struct _LIST_ENTRY *)qword_140F28028;
    p_ProcessListEntry->Flink = (struct _LIST_ENTRY *)&KiProcessListHead;
    *v18 = p_ProcessListEntry;
    qword_140F28028 = (__int64)&Process->ProcessListEntry;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *((_DWORD *)&a1->0 + 1) ^ ((unsigned __int16)((unsigned __int16)*(_DWORD *)&Process->0 << 6) ^ (unsigned __int16)*((_DWORD *)&a1->0 + 1)) & 0x100;
  *((_DWORD *)&a1->0 + 1) = v14;
  QuantumReset = (unsigned __int8)Process->QuantumReset;
  a1->SchedulerApc.SpareByte1 = QuantumReset;
  v16 = (unsigned int)(KiCyclesPerClockQuantum * QuantumReset);
  if ( (v14 & 0x20) != 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 5u);
  }
  a1->QuantumTarget = v16;
  KiAcquireKobjectLockSafe(&Process->Header.Lock);
  Blink = Process->ThreadListHead.Blink;
  if ( Blink->Flink != p_ThreadListHead )
  {
LABEL_13:
    __fastfail(3u);
  }
  a1->ThreadListEntry.Blink = Blink;
  a1->ThreadListEntry.Flink = p_ThreadListHead;
  Blink->Flink = &a1->ThreadListEntry;
  Process->ThreadListHead.Blink = &a1->ThreadListEntry;
  _InterlockedAnd(&Process->Header.Lock, 0xFFFFFF7F);
  if ( Process->FreezeCount )
  {
    KiFreezeSingleThread((__int64)KeGetCurrentPrcb(), (__int64)a1, 0);
  }
  if ( (*(_DWORD *)&Process->0 & 8) != 0 )
  {
    KiFreezeSingleThread((__int64)KeGetCurrentPrcb(), (__int64)a1, 1);
  }
  SchedulingGroup = Process->SchedulingGroup;
  if ( SchedulingGroup )
  {
    KiSetThreadSchedulingGroup(a1, SchedulingGroup);
  }
  KiUpdateSharedReadyQueueAffinityThread(v13, (__int64)a1);
  if ( Process->PerProcessorCycleTimes )
  {
    _interlockedbittestandset(&a1->Header.Lock, 0x17u);
  }
  KiInitializeForegroundBoostThread(a1);
  if ( (a1->MiscFlags & 0x400) == 0 )
  {
    a1->ThreadTimerDelay = Process->ProcessTimerDelay;
  }
  if ( dword_140FC0434 < (unsigned int)KiHgsPlusConfiguration )
  {
    a1->HardwareFeedbackClass = dword_140FC0434;
  }
  LOBYTE(v29) = v30;
  KiReleaseProcessLockExclusive((__int64)Process, v29);
  if ( v31 )
  {
    KiUpdateProcessAvailableCpuState((__int64)Process, 0);
    KiNotifyAvailableCpusChangeProcess((__int64)Process);
  }
  if ( _bittest((const signed __int32 *)&xmmword_140FC1C10, 0x1Bu) )
  {
    EtwTraceIdealProcessor((__int64)a1, 0x546u, -1, v11);
  }
  if ( _bittest((const signed __int32 *)&xmmword_140FC1C10, 0x1Bu) )
  {
    EtwTraceIdealProcessor((__int64)a1, 0x547u, -1, v11);
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
  {
    EtwTraceThreadAffinity((__int64)a1, CurrentThread, 0, 0, &a2->Count, 0x536u);
  }
  if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization((__int64)Process, (__int64)a1, a2, 0);
  }
  if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
  {
    EtwTraceThreadSchedulingGroup((__int64)a1, 0LL, (__int64)a1->SchedulingGroup);
  }
  _InterlockedAdd(&Process->StackCount.Value, 8u);
}
