/*
 * XREFs of IopInitActivityIdIrp
 * Callers:
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpPrivate
 *     IopAllocateIrpWithExtension
 *     IopAllocateReserveIrp
 *     IovAllocateIrp
 * Callees:
 *     __security_check_cookie
 *     EtwActivityIdControl
 *     EtwWriteEx
 *     IopIsActivityTracingEventEnabled
 *     IoSetActivityIdIrp
 *     memcmp
 *     PnpIsSafeToExamineUserModeTeb
 */

int __fastcall IopInitActivityIdIrp(PIRP Irp)
{
  char v2; // si
  GUID *RelatedActivityId; // rbx
  const EVENT_DESCRIPTOR *v4; // rdi
  struct _KTHREAD *CurrentThread; // r15
  bool IsActivityTracingEventEnabled; // al
  char v7; // cl
  _WORD *v8; // rax
  GUID ActivityId; // [rsp+60h] [rbp-48h] BYREF
  GUID Buf2; // [rsp+70h] [rbp-38h] BYREF

  ActivityId = 0LL;
  Buf2 = 0LL;
  v2 = 0;
  RelatedActivityId = 0LL;
  v4 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    if ( CurrentThread[1].WaitBlock[1].WaitListEntry.Flink )
    {
      v4 = &IoTrace_KernelIo_AllocateIrp;
      IsActivityTracingEventEnabled = IopIsActivityTracingEventEnabled(&IoTrace_KernelIo_AllocateIrp);
      RelatedActivityId = (GUID *)CurrentThread[1].WaitBlock[1].WaitListEntry.Flink;
      if ( IsActivityTracingEventEnabled )
      {
        goto LABEL_15;
      }
      ActivityId = *RelatedActivityId;
      RelatedActivityId = 0LL;
      v4 = 0LL;
LABEL_14:
      v2 = 1;
      goto LABEL_15;
    }
    if ( PnpIsSafeToExamineUserModeTeb() && (Irp->AllocationFlags & 0x21) != 0x21 )
    {
      v7 = 0;
      if ( KeGetPcr()->NtTib.$CA37915D5C870FB789FDB4E1DFAF4AA9::$0C350721555332B8E5F23F027599D251::Self )
      {
        Buf2 = *(GUID *)&KeGetPcr()->NtTib.$CA37915D5C870FB789FDB4E1DFAF4AA9::$0C350721555332B8E5F23F027599D251::Self[105].SubSystemTib;
        v7 = 1;
      }
      if ( v7 && memcmp(&NullGuid, &Buf2, 0x10uLL) )
      {
        if ( IopIsActivityTracingEventEnabled(&IoTrace_UserInitiatedIo) )
        {
          RelatedActivityId = &Buf2;
          v4 = &IoTrace_UserInitiatedIo;
          goto LABEL_15;
        }
        ActivityId = Buf2;
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  if ( !v2 )
  {
    EtwActivityIdControl(3u, &ActivityId);
  }
  LODWORD(v8) = IoSetActivityIdIrp(Irp, &ActivityId);
  if ( (int)v8 >= 0 )
  {
    v8 = (_WORD *)*((_QWORD *)&Irp->Tail.CompletionKey + 10);
    *v8 |= 2u;
    if ( RelatedActivityId )
    {
      LODWORD(v8) = EtwWriteEx(IoTraceHandle, v4, 0LL, 0, &ActivityId, RelatedActivityId, 0, 0LL);
    }
  }
  return (int)v8;
}
