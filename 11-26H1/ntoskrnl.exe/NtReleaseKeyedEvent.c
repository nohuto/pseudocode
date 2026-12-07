/*
 * XREFs of NtReleaseKeyedEvent
 * Callers:
 *     DifNtReleaseKeyedEventWrapper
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

NTSTATUS NtReleaseKeyedEvent(HANDLE KeyedEventHandle, PVOID KeyValue, BOOLEAN Alertable, PLARGE_INTEGER Timeout)
{
  PLARGE_INTEGER v4; // r14
  char v6; // si
  struct _KTHREAD *CurrentThread; // rbx
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS result; // eax
  NTSTATUS v10; // r15d
  char *v11; // rcx
  unsigned __int64 *v12; // rdi
  struct _LIST_ENTRY *v13; // r12
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // r13
  struct _LIST_ENTRY *Flink; // rax
  unsigned __int64 v18; // rcx
  struct _LIST_ENTRY *v19; // rcx
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v21; // r13
  struct _LIST_ENTRY *v22; // rcx
  AutoBoost *v23; // rax
  void *v24; // rdx
  AutoBoost *v25; // r14
  struct _LIST_ENTRY *p_WaitListHead; // rax
  struct _KTHREAD *v27; // rcx
  struct _LIST_ENTRY *v28; // rdx
  struct _KLOCK_ENTRIES *v29; // r9
  KPROCESSOR_MODE WaitMode; // [rsp+30h] [rbp-68h]
  LARGE_INTEGER v31; // [rsp+38h] [rbp-60h] BYREF
  PVOID Object; // [rsp+40h] [rbp-58h] BYREF
  PVOID v33; // [rsp+48h] [rbp-50h]
  HANDLE v34; // [rsp+A0h] [rbp+8h]
  struct _LIST_ENTRY **p_Blink; // [rsp+A8h] [rbp+10h]

  v34 = KeyedEventHandle;
  v4 = Timeout;
  v31.QuadPart = 0LL;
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
      KeyedEventHandle = v34;
    }
    v31 = *v4;
    v4 = &v31;
    PreviousMode = WaitMode;
  }
  if ( KeyedEventHandle )
  {
    Object = 0LL;
    result = ObReferenceObjectByHandle(KeyedEventHandle, 2u, ExpKeyedEventObjectType, PreviousMode, &Object, 0LL);
    v10 = result;
    if ( result < 0 )
    {
      return result;
    }
    v11 = (char *)Object;
  }
  else
  {
    v10 = 0;
    v11 = (char *)ExpCritSecOutOfMemoryEvent;
  }
  v33 = v11;
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x20u;
  Object = CurrentThread->ApcState.Process;
  v12 = (unsigned __int64 *)&v11[24 * (((unsigned __int64)KeyValue >> 5) & 0x3F)];
  v13 = (struct _LIST_ENTRY *)(v12 + 1);
  --CurrentThread->KernelApcDisable;
  v14 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, (struct _KLOCK_ENTRIES *)Timeout);
  v16 = v14;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v12, v14, (struct _KTHREAD *)v12);
  }
  if ( v16 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v16, v15);
    }
    else
    {
      *((_BYTE *)v16 + 10) = 1;
    }
  }
  Flink = v13->Flink;
  v18 = (unsigned __int64)KeyValue;
  while ( Flink != v13 )
  {
    if ( Flink[2].Flink == (struct _LIST_ENTRY *)v18 )
    {
      p_Blink = &Flink[-77].Blink;
      if ( Flink[-43].Blink == Object )
      {
        v19 = Flink->Flink;
        if ( Flink->Flink->Blink == Flink )
        {
          Blink = Flink->Blink;
          if ( Blink->Flink == Flink )
          {
            Object = 0LL;
            Blink->Flink = v19;
            v19->Blink = Blink;
            Flink->Blink = Flink;
            Flink->Flink = Flink;
            v21 = (__int64)&Flink[5];
            goto LABEL_19;
          }
        }
LABEL_27:
        __fastfail(3u);
      }
    }
    Flink = Flink->Flink;
  }
  Object = CurrentThread[1].InitialStack;
  CurrentThread[1].InitialStack = (void *)(v18 | 1);
  v22 = v13->Flink;
  if ( v13->Flink->Blink != v13 )
  {
    goto LABEL_27;
  }
  CurrentThread[1].Header.WaitListHead.Flink = v22;
  CurrentThread[1].Header.WaitListHead.Blink = v13;
  v22->Blink = &CurrentThread[1].Header.WaitListHead;
  v13->Flink = &CurrentThread[1].Header.WaitListHead;
  p_Blink = 0LL;
  v21 = 1304LL;
LABEL_19:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v12);
  }
  KeAbPostRelease((ULONG_PTR)v12);
  if ( p_Blink )
  {
    KeReleaseSemaphore((PRKSEMAPHORE)v21, 1, 1, 0);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  else
  {
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    v10 = KeWaitForSingleObject(&CurrentThread[1].KernelStack, WrKeyedEvent, WaitMode, Alertable, v4);
    if ( v10 )
    {
      --CurrentThread->KernelApcDisable;
      v23 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, v29);
      v25 = v23;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v12, v23, (struct _KTHREAD *)v12);
      }
      if ( v25 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v25, v24);
        }
        else
        {
          *((_BYTE *)v25 + 10) = 1;
        }
      }
      p_WaitListHead = &CurrentThread[1].Header.WaitListHead;
      v27 = (struct _KTHREAD *)CurrentThread[1].Header.WaitListHead.Flink;
      if ( v27 != (struct _KTHREAD *)&CurrentThread[1].Header.WaitListHead )
      {
        if ( v27->Header.WaitListHead.Flink != p_WaitListHead )
        {
          goto LABEL_27;
        }
        v28 = CurrentThread[1].Header.WaitListHead.Blink;
        if ( v28->Flink != p_WaitListHead )
        {
          goto LABEL_27;
        }
        v28->Flink = (struct _LIST_ENTRY *)v27;
        v27->Header.WaitListHead.Flink = v28;
        CurrentThread[1].Header.WaitListHead.Blink = p_WaitListHead;
        p_WaitListHead->Flink = p_WaitListHead;
        v6 = 0;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v12);
      }
      KeAbPostRelease((ULONG_PTR)v12);
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      if ( v6 )
      {
        v10 = KeWaitForSingleObject(&CurrentThread[1].KernelStack, WrKeyedEvent, 0, 0, 0LL);
      }
    }
    CurrentThread[1].InitialStack = Object;
  }
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~0x20u;
  if ( v34 )
  {
    ObfDereferenceObject(v33);
  }
  return v10;
}
