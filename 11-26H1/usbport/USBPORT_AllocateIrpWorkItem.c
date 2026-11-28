/*
 * XREFs of USBPORT_AllocateIrpWorkItem @ 0x1800432C0
 * Callers:
 *     USBPORT_DeferIrpProcessing @ 0x180043350 (USBPORT_DeferIrpProcessing.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x18004347C (USBPORT_InitializeEmergencyWorkerThread.c)
 * Callees:
 *     USBPORT_AllocateWorkItem @ 0x1800239C0 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_FreeWorkItem @ 0x180026B50 (USBPORT_FreeWorkItem.c)
 */

_BYTE *USBPORT_AllocateIrpWorkItem()
{
  __int64 Pool2; // rax
  _BYTE *v1; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  Pool2 = ExAllocatePool2(64LL, 32LL, 1885500277LL);
  v1 = 0LL;
  if ( Pool2 )
    v1 = (_BYTE *)Pool2;
  WorkItem = USBPORT_AllocateWorkItem(0LL, 1);
  if ( v1 )
  {
    if ( WorkItem )
    {
      *(_QWORD *)v1 = WorkItem;
      v1[24] = 0;
    }
    else
    {
      ExFreePoolWithTag(v1, 0x70627375u);
      return 0LL;
    }
  }
  else if ( WorkItem )
  {
    USBPORT_FreeWorkItem(WorkItem);
  }
  return v1;
}
