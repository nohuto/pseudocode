/*
 * XREFs of NtQueueApcThreadEx2
 * Callers:
 *     DifNtQueueApcThreadEx2Wrapper
 *     NtQueueApcThread
 *     NtQueueApcThreadEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtQueueApcThreadEx2(
        HANDLE ThreadHandle,
        HANDLE ReserveHandle,
        ULONG ApcFlags,
        PPS_APC_ROUTINE ApcRoutine,
        PVOID ApcArgument1,
        PVOID ApcArgument2,
        PVOID ApcArgument3)
{
  struct _KTHREAD *CurrentThread; // rax
  char v11; // r12
  char v12; // r14
  KPROCESSOR_MODE PreviousMode; // bp
  NTSTATUS result; // eax
  PVOID v15; // rsi
  _KPROCESS *Process; // rcx
  _BYTE *Pool2; // rbx
  void (__fastcall *v18)(void *); // r9
  void (__stdcall *v19)(PVOID); // rbp
  int v20; // ebx
  __int16 v21; // ax
  __int64 v22; // rax
  char *v23; // rbx
  PVOID Object[9]; // [rsp+40h] [rbp-48h] BYREF

  CurrentThread = KeGetCurrentThread();
  if ( (ApcFlags & 0xFFFEFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (ApcFlags & 1) == 0 )
  {
    v11 = 0;
    v12 = 1;
    goto LABEL_4;
  }
  if ( ReserveHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = 1;
  v12 = 0;
LABEL_4:
  PreviousMode = CurrentThread->PreviousMode;
  Object[0] = 0LL;
  result = ObReferenceObjectByHandle(ThreadHandle, 0x10u, (POBJECT_TYPE)PsThreadType, PreviousMode, Object, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v15 = Object[0];
  if ( (*((_DWORD *)Object[0] + 29) & 0x400) == 0 )
  {
    if ( (Process = KeGetCurrentThread()->ApcState.Process, !Process[1].ReadyTime)
      || (v21 = WORD2(Process[3].PerProcessorCycleTimes), v21 != 332) && v21 != 452
      || (v22 = *((_QWORD *)Object[0] + 68), *(_QWORD *)(v22 + 784)) && *(_WORD *)(v22 + 1772) != 0x8664
      || (unsigned __int64)-((__int64)ApcRoutine >> 2) > 0xFFFFFFFF )
    {
      if ( ReserveHandle )
      {
        Object[0] = 0LL;
        v20 = ObReferenceObjectByHandle(ReserveHandle, 2u, PspMemoryReserveObjectTypes, PreviousMode, Object, 0LL);
        if ( v20 < 0 )
        {
          goto LABEL_16;
        }
        v23 = (char *)Object[0];
        if ( _InterlockedCompareExchange((volatile signed __int32 *)Object[0], 1, 0) )
        {
          ObfDereferenceObject(v23);
          v20 = -1073741584;
          goto LABEL_16;
        }
        v12 = 1;
        v18 = (void (__fastcall *)(void *))PspUserApcReserveKernelRoutine;
        Pool2 = v23 + 8;
        v19 = (void (__stdcall *)(PVOID))PspUserApcReserveRundownRoutine;
      }
      else
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x58uLL, 'pasP');
        if ( !Pool2 )
        {
          v20 = -1073741801;
          goto LABEL_16;
        }
        v18 = (void (__fastcall *)(void *))KeSpecialUserApcKernelRoutine;
        if ( !v11 )
        {
          v18 = PspUserApcKernelRoutine;
        }
        v19 = ExFreePool;
      }
      KeInitializeApc(
        (__int64)Pool2,
        (__int64)v15,
        0,
        (__int64)v18,
        (__int64)v19,
        (__int64)ApcRoutine,
        v12,
        (__int64)ApcArgument1);
      if ( (ApcFlags & 0x10000) != 0 )
      {
        Pool2[1] |= 1u;
      }
      if ( (unsigned __int8)KeInsertQueueApc((__int64)Pool2, (__int64)ApcArgument2, (__int64)ApcArgument3, 0) )
      {
        v20 = 0;
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)Pool2);
        v20 = -1073741823;
      }
      goto LABEL_16;
    }
  }
  v20 = -1073741816;
LABEL_16:
  ObfDereferenceObject(v15);
  return v20;
}
