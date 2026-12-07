/*
 * XREFs of ExpSetTimerObject
 * Callers:
 *     NtSetTimer
 *     NtSetTimerEx
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpCancelTimer
 *     ExpCheckTestsigningEnabled
 *     ExpCheckWakeTimerAccess
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KeInitializeApc
 *     KeSetCoalescableTimer
 *     KiLeaveCriticalRegionUnsafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     ObDereferenceObjectExWithTag2
 *     ObfReferenceObjectWithTag
 *     PoDestroyReasonContext
 *     PsInsertVirtualizedTimer
 *     RtlWriteUCharToUser
 */

__int64 __fastcall ExpSetTimerObject(
        PKTIMER a1,
        char a2,
        LARGE_INTEGER *a3,
        struct _KLOCK_ENTRIES *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        ULONG Period,
        LONG TolerableDelay,
        _BYTE *a10)
{
  unsigned int v11; // r15d
  _KPROCESS *Process; // r13
  __int64 CurrentIrql; // rbx
  ULONG v14; // r12d
  LARGE_INTEGER *v15; // r10
  LARGE_INTEGER v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // rbx
  unsigned __int8 v19; // r12
  __int64 result; // rax
  __int64 ProcessTimerDelay; // rdx
  __int64 QuadPart; // rcx
  unsigned int v23; // edx
  struct _LIST_ENTRY *v24; // rcx
  AutoBoost *v25; // rax
  volatile unsigned __int8 *v26; // rdx
  AutoBoost *v27; // rbx
  signed __int8 v28; // cf
  struct _KLOCK_ENTRIES *v29; // r9
  AutoBoost *v30; // rax
  volatile unsigned __int8 *v31; // rdx
  AutoBoost *v32; // rbx
  unsigned __int8 v33; // r11
  struct _KTHREAD *v34; // rbx
  struct _LIST_ENTRY *ThreadLock; // rdx
  struct _LIST_ENTRY *p_WaitListHead; // rax
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rdx
  unsigned int v39; // eax
  char v40; // [rsp+40h] [rbp-78h]
  char v41; // [rsp+41h] [rbp-77h]
  __int16 v42; // [rsp+44h] [rbp-74h] BYREF
  int v43; // [rsp+48h] [rbp-70h]
  int v44; // [rsp+4Ch] [rbp-6Ch] BYREF
  LONG SignalState; // [rsp+50h] [rbp-68h]
  __int64 v46; // [rsp+58h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-58h]
  PKDPC Dpc; // [rsp+68h] [rbp-50h]
  LARGE_INTEGER v49; // [rsp+70h] [rbp-48h]

  v42 = 0;
  v44 = 0;
  v11 = 0;
  v43 = 0;
  v41 = 0;
  CurrentThread = 0LL;
  if ( a6 )
  {
    if ( a7 )
    {
      if ( !ExpCheckTestsigningEnabled() )
      {
        result = ExpCheckWakeTimerAccess(KeGetCurrentThread()->PreviousMode);
        v11 = result;
        v43 = result;
        if ( (_DWORD)result )
        {
          return result;
        }
      }
    }
    if ( dword_140F11FA0 >= 2 || byte_140F11F73 )
    {
      v41 = 1;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v25 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpWakeTimerLock, 0LL, 0LL, a4);
      v27 = v25;
      v28 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL);
      if ( v28 )
      {
        ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, v25, (struct _KTHREAD *)&ExpWakeTimerLock);
      }
      if ( v27 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v26) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v27 + 33), v26, 1);
        }
        else
        {
          *((_BYTE *)v27 + 10) = 1;
        }
      }
    }
    else
    {
      v11 = 1073741861;
      v43 = 1073741861;
      a6 = 0LL;
    }
  }
  Dpc = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v40 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v46 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( a2 && (*(_DWORD *)&Process->0 & 0x10) != 0 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Process[3].CpuPartitionList);
    v40 = 1;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&a1[1]);
  if ( !v41 && *(_QWORD *)&a1[4].Header.Lock )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)&a1[1]);
    if ( v40 )
    {
      KxReleaseSpinLock((PKSPIN_LOCK)&Process[3].CpuPartitionList);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8((unsigned __int8)CurrentIrql);
    v41 = 1;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v30 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpWakeTimerLock, 0LL, 0LL, v29);
    v32 = v30;
    v28 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL);
    if ( v28 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, v30, (struct _KTHREAD *)&ExpWakeTimerLock);
    }
    if ( v32 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v31) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v32 + 33), v31, 1);
      }
      else
      {
        *((_BYTE *)v32 + 10) = 1;
      }
    }
    v33 = KeGetCurrentIrql();
    if ( v33 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v33, 2);
    }
    LOBYTE(v46) = v33;
    if ( v40 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Process[3].CpuPartitionList);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&a1[1]);
  }
  ExpCancelTimer(a1, &v42, &v44);
  SignalState = a1->Header.SignalState;
  v14 = Period;
  a1[3].Dpc = (_KDPC *)Period;
  a1[5].Header.LockNV = TolerableDelay;
  if ( a4 )
  {
    v34 = KeGetCurrentThread();
    KeInitializeApc(
      (__int64)&a1[1].Header.WaitListHead,
      (__int64)v34,
      2,
      (__int64)ExpTimerApcRoutine,
      0LL,
      (__int64)a4,
      a2,
      a5);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v34[1].StackLimit);
    ThreadLock = (struct _LIST_ENTRY *)v34[1].ThreadLock;
    if ( (void **)ThreadLock->Flink != &v34[1].StackBase )
    {
      goto LABEL_44;
    }
    a1[3].TimerListEntry.Flink = (struct _LIST_ENTRY *)&v34[1].StackBase;
    a1[3].TimerListEntry.Blink = ThreadLock;
    ThreadLock->Flink = &a1[3].TimerListEntry;
    v34[1].ThreadLock = (unsigned __int64)&a1[3].TimerListEntry;
    LOBYTE(a1[4].Dpc) |= 1u;
    KxReleaseSpinLock((PKSPIN_LOCK)&v34[1].StackLimit);
    Dpc = (PKDPC)&a1[2].TimerListEntry;
    ObfReferenceObjectWithTag(a1, 'DiTE');
    v14 = 0;
  }
  v15 = a3;
  v16 = *a3;
  v49 = *a3;
  if ( v40 )
  {
    if ( !a1[4].DueTime.QuadPart )
    {
      PsInsertVirtualizedTimer((KSPIN_LOCK *)Process, &a1[4].TimerListEntry.Flink, 0LL, (KSPIN_LOCK **)&a1[4].DueTime);
      v15 = a3;
    }
    _InterlockedIncrement((volatile signed __int32 *)&Process[3].PrimaryGroup);
    if ( (*(_DWORD *)&Process->0 & 0x10) != 0 )
    {
      ProcessTimerDelay = Process->ProcessTimerDelay;
      if ( (_DWORD)ProcessTimerDelay )
      {
        QuadPart = v15->QuadPart;
        if ( v15->QuadPart >= 0 )
        {
          if ( (unsigned __int64)QuadPart <= *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          v16.QuadPart = QuadPart + ProcessTimerDelay;
          if ( QuadPart + ProcessTimerDelay < v15->QuadPart )
          {
            v16 = *v15;
          }
        }
        else
        {
          v16.QuadPart = QuadPart - ProcessTimerDelay;
          if ( QuadPart - ProcessTimerDelay > QuadPart )
          {
            v16 = *v15;
          }
        }
        v49 = v16;
        v23 = (unsigned int)ProcessTimerDelay / 0x2710;
        if ( v14 && v23 + v14 > v14 )
        {
          v14 += v23;
          LODWORD(a1[3].Dpc) += v23;
LABEL_99:
          HIDWORD(a1[3].Dpc) = v23;
          goto LABEL_11;
        }
        v39 = (unsigned int)a1[3].Dpc;
        if ( v39 && v39 + v23 > v39 )
        {
          LODWORD(a1[3].Dpc) = v39 + v23;
          goto LABEL_99;
        }
      }
    }
  }
LABEL_11:
  if ( ((__int64)a1[4].Dpc & 2) != 0 )
  {
    *(LARGE_INTEGER *)&a1[4].Processor = v16;
    if ( v49.HighPart < 0 )
    {
      LOBYTE(a1[3].Processor) = (a6 != 0) + 2;
    }
    else
    {
      LOBYTE(a1[3].Processor) = 1;
    }
    v17 = a6;
  }
  else
  {
    KeSetCoalescableTimer(a1, v16, v14, TolerableDelay, Dpc);
    v17 = a6;
    if ( a6 )
    {
      _interlockedbittestandset(&a1->Header.Lock, 9u);
    }
  }
  v18 = *(_QWORD **)&a1[4].Header.Lock;
  *(_QWORD *)&a1[4].Header.Lock = v17;
  LOBYTE(a1[4].Dpc) ^= (LOBYTE(a1[4].Dpc) ^ (4 * a7)) & 4;
  KxReleaseSpinLock((PKSPIN_LOCK)&a1[1]);
  if ( v40 )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)&Process[3].CpuPartitionList);
  }
  v19 = v46;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v46);
  }
  __writecr8(v19);
  if ( !v41 )
  {
    goto LABEL_20;
  }
  if ( v18 )
  {
    if ( a6 )
    {
      goto LABEL_46;
    }
    p_WaitListHead = &a1[4].Header.WaitListHead;
    Flink = a1[4].Header.WaitListHead.Flink;
    if ( Flink->Blink == &a1[4].Header.WaitListHead )
    {
      Blink = a1[4].Header.WaitListHead.Blink;
      if ( Blink->Flink == p_WaitListHead )
      {
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        p_WaitListHead->Flink = 0LL;
        goto LABEL_46;
      }
    }
LABEL_44:
    __fastfail(3u);
  }
  if ( a6 )
  {
    v24 = (struct _LIST_ENTRY *)qword_140EFF778;
    if ( *(__int64 **)qword_140EFF778 != &ExpWakeTimerList )
    {
      goto LABEL_44;
    }
    a1[4].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&ExpWakeTimerList;
    a1[4].Header.WaitListHead.Blink = v24;
    v24->Flink = &a1[4].Header.WaitListHead;
    qword_140EFF778 = (__int64)&a1[4].Header.WaitListHead;
  }
LABEL_46:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpWakeTimerLock);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  if ( v18 )
  {
    PoDestroyReasonContext(v18);
  }
LABEL_20:
  if ( v42 > 0 )
  {
    ObDereferenceObjectExWithTag2((ULONG_PTR)a1, v42, 1147753541LL, 1);
  }
  if ( v44 > 0 )
  {
    ObDereferenceObjectExWithTag2((ULONG_PTR)a1, v44, 1097421893LL, 1);
  }
  if ( a10 )
  {
    if ( a2 )
    {
      RtlWriteUCharToUser(a10, SignalState);
    }
    else
    {
      *a10 = SignalState;
    }
  }
  return v11;
}
