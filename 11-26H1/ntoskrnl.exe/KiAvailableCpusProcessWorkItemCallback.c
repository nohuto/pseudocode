/*
 * XREFs of KiAvailableCpusProcessWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObOpenObjectByPointer
 *     ObReferenceObjectSafeWithTag
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

void __fastcall KiAvailableCpusProcessWorkItemCallback(
        _QWORD *Object,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // r14
  unsigned __int64 *v7; // rdi
  void *v8; // rdx
  AutoBoost *v9; // rsi
  __int64 **v10; // r14
  __int64 **i; // rsi
  NTSTATUS v12; // eax
  HANDLE v13; // rdi
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v6 = Object[56];
  Handle = 0LL;
  --CurrentThread->KernelApcDisable;
  v7 = (unsigned __int64 *)(v6 + 32);
  v9 = (AutoBoost *)KeAbPreAcquire(v6 + 32, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 32), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)(v6 + 32), 0, v9, (struct _KLOCK_ENTRIES *)(v6 + 32));
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = (__int64 **)(v6 + 40);
  for ( i = (__int64 **)*v10; i != v10; i = (__int64 **)*i )
  {
    KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(i + 2));
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveCriticalRegion();
  if ( (*((_DWORD *)Object + 125) & 0x40000008) == 0
    && (*((_DWORD *)Object + 383) & 0x1000) == 0
    && (*((_DWORD *)Object + 383) & 1) == 0
    && ObReferenceObjectSafeWithTag(Object, 'vAiK') )
  {
    v12 = ObOpenObjectByPointer(Object, 0x200u, 0LL, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0, &Handle);
    v13 = Handle;
    if ( v12 >= 0 )
    {
      ZwUpdateWnfStateData(&WNF_PS_PROCESS_AVAILABLE_CPUS_CHANGE, 0LL, 0, 0LL, (PCSID)Handle, 0, 0);
    }
    if ( v13 )
    {
      ZwClose(v13);
    }
    ObDereferenceObjectDeferDeleteWithTag(Object, 'vAiK');
  }
}
