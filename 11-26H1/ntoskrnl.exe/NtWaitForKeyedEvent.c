/*
 * XREFs of NtWaitForKeyedEvent
 * Callers:
 *     DifNtWaitForKeyedEventWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 */

NTSTATUS NtWaitForKeyedEvent(HANDLE KeyedEventHandle, PVOID KeyValue, BOOLEAN Alertable, PLARGE_INTEGER Timeout)
{
  PLARGE_INTEGER v4; // r14
  char v6; // si
  struct _KTHREAD *CurrentThread; // rbx
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS v9; // r15d
  char *v10; // rcx
  struct _KTHREAD *v11; // rdi
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // r13
  LIST_ENTRY *p_WaitListHead; // r8
  struct _LIST_ENTRY *Flink; // rax
  PVOID v17; // r9
  unsigned __int64 v18; // rcx
  struct _LIST_ENTRY *v19; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  NTSTATUS result; // eax
  __int64 v22; // r13
  struct _KLOCK_ENTRIES *v23; // r9
  struct _LIST_ENTRY *v24; // rcx
  struct _LIST_ENTRY *v25; // rdx
  AutoBoost *v26; // rax
  void *v27; // rdx
  AutoBoost *v28; // r14
  struct _LIST_ENTRY *v29; // rax
  struct _KTHREAD *v30; // rcx
  struct _LIST_ENTRY *v31; // rdx
  KPROCESSOR_MODE WaitMode; // [rsp+30h] [rbp-68h]
  LARGE_INTEGER v33; // [rsp+38h] [rbp-60h] BYREF
  PVOID Object; // [rsp+40h] [rbp-58h] BYREF
  PVOID v35; // [rsp+48h] [rbp-50h]
  HANDLE v36; // [rsp+A0h] [rbp+8h]
  struct _LIST_ENTRY **p_Blink; // [rsp+A8h] [rbp+10h]

  v36 = KeyedEventHandle;
  v4 = Timeout;
  v33.QuadPart = 0LL;
  v6 = 1;
  if ( ((unsigned __int8)KeyValue & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  WaitMode = PreviousMode;
  if ( Timeout )
  {
    if ( PreviousMode )
    {
      ProbeForRead(Timeout, 8uLL, 1u);
      KeyedEventHandle = v36;
    }
    v33 = *v4;
    v4 = &v33;
    PreviousMode = WaitMode;
  }
  if ( KeyedEventHandle )
  {
    Object = 0LL;
    result = ObReferenceObjectByHandle(KeyedEventHandle, 1u, ExpKeyedEventObjectType, PreviousMode, &Object, 0LL);
    v9 = result;
    if ( result < 0 )
    {
      return result;
    }
    v10 = (char *)Object;
  }
  else
  {
    v9 = 0;
    v10 = (char *)ExpCritSecOutOfMemoryEvent;
  }
  v35 = v10;
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x20u;
  Object = CurrentThread->ApcState.Process;
  v11 = (struct _KTHREAD *)&v10[24 * (((unsigned __int64)KeyValue >> 5) & 0x3F)];
  --CurrentThread->KernelApcDisable;
  v12 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, (struct _KLOCK_ENTRIES *)Timeout);
  v14 = v12;
  if ( _interlockedbittestandset64(&v11->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v11, v12, v11);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  p_WaitListHead = &v11->Header.WaitListHead;
  Flink = v11->Header.WaitListHead.Flink;
  v17 = KeyValue;
  v18 = (unsigned __int64)KeyValue | 1;
  while ( 1 )
  {
    if ( Flink == p_WaitListHead || (v19 = Flink[2].Flink, ((unsigned __int8)v19 & 1) == 0) )
    {
      Object = CurrentThread[1].InitialStack;
      CurrentThread[1].InitialStack = v17;
      Blink = v11->Header.WaitListHead.Blink;
      if ( Blink->Flink == p_WaitListHead )
      {
        CurrentThread[1].Header.WaitListHead.Flink = p_WaitListHead;
        CurrentThread[1].Header.WaitListHead.Blink = Blink;
        Blink->Flink = &CurrentThread[1].Header.WaitListHead;
        v11->Header.WaitListHead.Blink = &CurrentThread[1].Header.WaitListHead;
        p_Blink = 0LL;
        v22 = 1304LL;
        goto LABEL_19;
      }
      goto LABEL_14;
    }
    if ( v19 == (struct _LIST_ENTRY *)v18 )
    {
      p_Blink = &Flink[-77].Blink;
      if ( Flink[-43].Blink == Object )
      {
        break;
      }
    }
    Flink = Flink->Flink;
  }
  v24 = Flink->Flink;
  if ( Flink->Flink->Blink != Flink )
  {
    goto LABEL_14;
  }
  v25 = Flink->Blink;
  if ( v25->Flink != Flink )
  {
    goto LABEL_14;
  }
  Object = 0LL;
  v25->Flink = v24;
  v24->Blink = v25;
  Flink->Blink = Flink;
  Flink->Flink = Flink;
  v22 = (__int64)&Flink[5];
LABEL_19:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v11->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&v11->Header.Lock);
  }
  KeAbPostRelease((ULONG_PTR)v11);
  if ( p_Blink )
  {
    KeReleaseSemaphore((PRKSEMAPHORE)v22, 1, 1, 0);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  else
  {
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    v9 = KeWaitForSingleObject(&CurrentThread[1].KernelStack, WrKeyedEvent, WaitMode, Alertable, v4);
    if ( !v9 )
    {
      goto LABEL_23;
    }
    --CurrentThread->KernelApcDisable;
    v26 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, v23);
    v28 = v26;
    if ( _interlockedbittestandset64(&v11->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v11, v26, v11);
    }
    if ( v28 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v28, v27);
      }
      else
      {
        *((_BYTE *)v28 + 10) = 1;
      }
    }
    v29 = &CurrentThread[1].Header.WaitListHead;
    v30 = (struct _KTHREAD *)CurrentThread[1].Header.WaitListHead.Flink;
    if ( v30 != (struct _KTHREAD *)&CurrentThread[1].Header.WaitListHead )
    {
      if ( v30->Header.WaitListHead.Flink == v29 )
      {
        v31 = CurrentThread[1].Header.WaitListHead.Blink;
        if ( v31->Flink == v29 )
        {
          v31->Flink = (struct _LIST_ENTRY *)v30;
          v30->Header.WaitListHead.Flink = v31;
          CurrentThread[1].Header.WaitListHead.Blink = v29;
          v29->Flink = v29;
          v6 = 0;
          goto LABEL_41;
        }
      }
LABEL_14:
      __fastfail(3u);
    }
LABEL_41:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v11->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&v11->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)v11);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    if ( v6 )
    {
      v9 = KeWaitForSingleObject(&CurrentThread[1].KernelStack, WrKeyedEvent, 0, 0, 0LL);
    }
LABEL_23:
    CurrentThread[1].InitialStack = Object;
  }
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~0x20u;
  if ( v36 )
  {
    ObfDereferenceObject(v35);
  }
  return v9;
}
