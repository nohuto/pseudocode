/*
 * XREFs of IoRaiseHardError
 * Callers:
 *     DifIoRaiseHardErrorWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     ExReleaseRundownProtection_0
 *     IofCompleteRequest
 *     IopGetThreadActiveConsoleId
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsGetSessionId
 *     RtlReadULongFromUser
 */

void __stdcall IoRaiseHardError(PIRP Irp, PVPB Vpb, PDEVICE_OBJECT RealDeviceObject)
{
  PVPB v4; // r14
  PETHREAD Thread; // rsi
  int SessionId; // ebx
  char v8; // cl
  bool v9; // al
  PVOID Pool2; // rbx
  bool v11; // r14
  _EX_RUNDOWN_REF *p_WaitStatus; // r12
  unsigned int *Teb; // rcx
  _KPROCESS *Process; // r15
  char v15; // si
  char ULongFromUser; // bl
  __int16 v17; // ax
  _WORK_QUEUE_ITEM *v19; // rax
  unsigned int *v20; // [rsp+50h] [rbp-88h]
  _OWORD v21[3]; // [rsp+68h] [rbp-70h] BYREF

  v4 = Vpb;
  Thread = Irp->Tail.Overlay.Thread;
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x10) != 0
    || (SessionId = PsGetSessionId((__int64)Thread->Process), SessionId != IopGetThreadActiveConsoleId(Thread)) )
  {
    if ( (Irp->Flags & 0x40) == 0 )
    {
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( (Irp->Flags & 0x3FF1FFFF) == 0x43 || Irp->Tail.Overlay.CurrentStackLocation->MajorFunction == 18 )
  {
    v9 = 0;
    v8 = 1;
  }
  else
  {
    v8 = 0;
    v9 = KeGetCurrentThread()->WaitBlock[3].SpareLong != 0;
  }
  if ( v8 )
  {
    if ( !v9 )
    {
      goto LABEL_29;
    }
  }
  else if ( !v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'CPAK');
    if ( Pool2 )
    {
      KeInitializeApc(
        (__int64)Pool2,
        (__int64)Thread,
        Irp->ApcEnvironment,
        (__int64)PspUserApcKernelRoutine,
        (__int64)IopAbortRequest,
        (__int64)IopRaiseHardError,
        0,
        (__int64)Irp);
      KeInsertQueueApc((__int64)Pool2, (__int64)v4, (__int64)RealDeviceObject, 0);
      return;
    }
    goto LABEL_33;
  }
  if ( (Thread->MiscFlags & 0x400) == 0 )
  {
    v11 = 1;
    p_WaitStatus = (_EX_RUNDOWN_REF *)&Thread[1].WaitStatus;
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Thread[1].WaitStatus) )
    {
      memset(v21, 0, sizeof(v21));
      Teb = (unsigned int *)Thread->Teb;
      v20 = Teb;
      Process = Thread->Process;
      if ( Process == KeGetCurrentThread()->ApcState.Process )
      {
        v15 = 0;
      }
      else
      {
        v15 = 1;
        KiStackAttachProcess(Process, 0, (__int64)v21);
        Teb = v20;
      }
      ULongFromUser = RtlReadULongFromUser(Teb + 1452);
      if ( Process[1].ReadyTime )
      {
        v17 = WORD2(Process[3].PerProcessorCycleTimes);
        if ( v17 == 332 || v17 == 452 )
        {
          ULongFromUser |= RtlReadULongFromUser(v20 + 3018);
        }
      }
      v11 = (ULongFromUser & 0x10) != 0;
      if ( v15 )
      {
        KiUnstackDetachProcess((__int64)v21, 0);
      }
      ExReleaseRundownProtection_0(p_WaitStatus);
    }
    if ( !v11 )
    {
      v4 = Vpb;
      goto LABEL_29;
    }
LABEL_32:
    Irp->IoStatus.Information = 0LL;
    goto LABEL_33;
  }
LABEL_29:
  v19 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rEoI');
  if ( v19 )
  {
    v19->WorkerRoutine = (void (__fastcall *)(void *))IopStartApcHardError;
    v19->Parameter = v19;
    v19->List.Flink = 0LL;
    v19[1].List.Flink = (struct _LIST_ENTRY *)Irp;
    v19[1].List.Blink = (struct _LIST_ENTRY *)v4;
    v19[1].WorkerRoutine = (void (__fastcall *)(void *))RealDeviceObject;
    ExQueueWorkItem(v19, CriticalWorkQueue);
    return;
  }
LABEL_33:
  IofCompleteRequest(Irp, 1);
}
