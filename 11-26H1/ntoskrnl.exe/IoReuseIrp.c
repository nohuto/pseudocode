/*
 * XREFs of IoReuseIrp
 * Callers:
 *     PopAllocateIrp
 *     PopBatteryQueryEstimatedTime
 *     PopBatteryReadTag
 *     PopBatteryWaitTag
 *     PopFanWorker
 *     PopPrepareIoctl
 *     PopThermalWorker
 * Callees:
 *     __security_check_cookie
 *     EtwActivityIdControl
 *     EtwWriteEx
 *     IopFreeIrpExtension
 *     IopIsActivityTracingEventEnabled
 *     IoSetActivityIdIrp
 *     IovpLogStackTrace
 *     memset_0
 *     VfIoInitializeIrp
 */

void __stdcall IoReuseIrp(PIRP Irp, NTSTATUS Iostatus)
{
  char v2; // r12
  __int128 v5; // xmm6
  __int64 StackCount; // r14
  UCHAR v7; // si
  size_t Size; // r15
  __int64 v9; // rax
  __int64 v10; // rbp
  USHORT v11; // di
  __int64 v12; // rax
  GUID ActivityId; // [rsp+40h] [rbp-78h] BYREF
  const void *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = 0;
  v5 = 0LL;
  if ( (MmVerifierData & 0x10) != 0 )
  {
    VfIoInitializeIrp((unsigned __int64)Irp, retaddr, 1);
    IovpLogStackTrace((__int64)Irp);
  }
  StackCount = Irp->StackCount;
  v7 = Irp->AllocationFlags & 0x6D;
  Size = Irp->Size;
  v9 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( (Irp->AllocationFlags & 0x80u) == 0 && v9 && (*(_BYTE *)(v9 + 2) & 1) != 0 )
  {
    v2 = 1;
    v5 = *(_OWORD *)(*((_QWORD *)&Irp->Tail.CompletionKey + 10) + 24LL);
  }
  IopFreeIrpExtension((__int64)Irp, -1, 0);
  v10 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  v11 = *(&Irp->Size + 1);
  memset_0(Irp, 0, Size);
  Irp->Type = 6;
  Irp->CurrentLocation = StackCount + 1;
  Irp->Size = Size;
  Irp->StackCount = StackCount;
  Irp->ApcEnvironment = KeGetCurrentThread()->ApcStateIndex;
  Irp->ThreadListEntry.Blink = &Irp->ThreadListEntry;
  Irp->ThreadListEntry.Flink = &Irp->ThreadListEntry;
  *(&Irp->Size + 1) = v11;
  Irp->AllocationFlags = v7;
  Irp->IoStatus.Status = Iostatus;
  Irp->Tail.Overlay.CurrentStackLocation = (struct _IO_STACK_LOCATION *)((char *)&Irp[1]
                                                                       + 64 * StackCount
                                                                       + 8 * StackCount);
  if ( v10 )
  {
    *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v10;
    if ( v2 == 1 )
    {
      *(_WORD *)(v10 + 2) |= 1u;
      *(_OWORD *)(v10 + 24) = v5;
    }
    if ( (IopFunctionPointerMask & 4) != 0 && (IopIrpExtensionStatus & 1) != 0 )
    {
      v12 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
      if ( (Irp->AllocationFlags & 0x80u) != 0
        || !v12
        || (*(_BYTE *)(v12 + 2) & 1) == 0
        || IopIsActivityTracingEventEnabled(&IoTrace_KernelIo_ReuseIrp) )
      {
        ActivityId = 0LL;
        EtwActivityIdControl(3u, &ActivityId);
        if ( IopIsActivityTracingEventEnabled(&IoTrace_KernelIo_ReuseIrp) )
        {
          EtwWriteEx(IoTraceHandle, &IoTrace_KernelIo_ReuseIrp, 0LL, 0, (LPCGUID)(v10 + 24), &ActivityId, 0, 0LL);
        }
        IoSetActivityIdIrp(Irp, &ActivityId);
      }
    }
  }
}
