/*
 * XREFs of ExpWorkerFactoryCreateThread
 * Callers:
 *     ExpWorkerFactoryCheckCreate
 *     NtSetInformationWorkerFactory
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeAcquireInStackQueuedSpinLock
 *     KeLeaveCriticalRegion
 *     KeReleaseInStackQueuedSpinLock
 *     ObCloseHandle
 *     RtlpCreateUserThreadEx
 *     ZwResumeThread
 *     ZwSetInformationThread
 */

__int64 __fastcall ExpWorkerFactoryCreateThread(__int64 a1)
{
  bool v2; // cf
  struct _KTHREAD *CurrentThread; // rax
  int v4; // edi
  int v5; // esi
  NTSTATUS v6; // eax
  unsigned int v7; // edi
  HANDLE v8; // rsi
  int v10; // [rsp+30h] [rbp-19h]
  __int64 v11[2]; // [rsp+60h] [rbp+17h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+27h] BYREF
  HANDLE ThreadHandle; // [rsp+B0h] [rbp+67h] BYREF

  ThreadHandle = 0LL;
  v2 = (*(_DWORD *)(a1 + 408) & 0x800) != 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  v4 = v2 ? 0x10 : 0;
  *(_OWORD *)v11 = 0LL;
  --CurrentThread->KernelApcDisable;
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 104)) )
  {
    v7 = 128;
    goto LABEL_12;
  }
  KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 16), &LockHandle);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 33LL) )
  {
    v7 = 128;
  }
  else
  {
    ++*(_DWORD *)(a1 + 392);
    v5 = *(_DWORD *)(a1 + 408);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = RtlpCreateUserThreadEx(
           *(HANDLE *)(a1 + 40),
           0LL,
           v4 + 1,
           0,
           *(_QWORD *)(a1 + 56),
           *(_QWORD *)(a1 + 64),
           v10,
           *(PUSER_THREAD_START_ROUTINE *)(a1 + 24),
           *(PVOID *)(a1 + 32),
           &ThreadHandle,
           v11);
    *(_DWORD *)(a1 + 416) = v6;
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( (v5 & 0x8000) == 0 )
      {
        KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 16), &LockHandle);
        *(_DWORD *)(a1 + 408) |= 0x8000u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v8 = ThreadHandle;
      if ( *(_DWORD *)(a1 + 412) )
      {
        ZwSetInformationThread(ThreadHandle, ThreadBasePriority, (PVOID)(a1 + 412), 4u);
      }
      if ( (*(_DWORD *)(a1 + 408) & 0x4000) != 0 )
      {
        ZwSetInformationThread(
          v8,
          ThreadSuspendCount|ThreadAffinityMask,
          (PVOID)(a1 + 120),
          8 * (unsigned __int16)KiActiveGroups);
      }
      v7 = ZwResumeThread(v8, 0LL);
      ObCloseHandle(v8, 0);
      goto LABEL_11;
    }
    KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 16), &LockHandle);
    --*(_DWORD *)(a1 + 392);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_11:
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 104));
LABEL_12:
  KeLeaveCriticalRegion();
  return v7;
}
