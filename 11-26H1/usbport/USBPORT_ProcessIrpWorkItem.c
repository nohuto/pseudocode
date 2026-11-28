/*
 * XREFs of USBPORT_ProcessIrpWorkItem @ 0x180043650
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_QueueWorkItem @ 0x180024970 (USBPORT_QueueWorkItem.c)
 *     USBPORT_FreeWorkItem @ 0x180026B50 (USBPORT_FreeWorkItem.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_ProcessIrpWorkItem(PVOID IoObject, struct _IO_WORKITEM **Context, PIO_WORKITEM IoWorkItem)
{
  struct _IO_WORKITEM *v5; // rbx
  _LIST_ENTRY *v6; // rsi
  struct _IO_WORKITEM *v7; // rbp
  KIRQL v8; // al
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct _IO_WORKITEM *v11; // rdx

  ((void (__fastcall *)(PVOID, struct _IO_WORKITEM *, PIO_WORKITEM))Context[1])(IoObject, Context[2], IoWorkItem);
  ObfDereferenceObject(IoObject);
  if ( *((_BYTE *)Context + 24) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v8 = KeAcquireSpinLockRaiseToDpc(&DeferredIrpsSpinLock);
    v9 = DeferredIrps;
    if ( (__int64 *)DeferredIrps == &DeferredIrps )
    {
      EmergencyWorkItemInUse = 0;
    }
    else
    {
      if ( *(__int64 **)(DeferredIrps + 8) != &DeferredIrps
        || (v10 = *(_QWORD *)DeferredIrps, *(_QWORD *)(*(_QWORD *)DeferredIrps + 8LL) != DeferredIrps) )
      {
        __fastfail(3u);
      }
      DeferredIrps = *(_QWORD *)DeferredIrps;
      v5 = (struct _IO_WORKITEM *)(v9 - 168);
      *(_QWORD *)(v10 + 8) = &DeferredIrps;
      v6 = *(_LIST_ENTRY **)(v9 - 168 + 120);
      v7 = *(struct _IO_WORKITEM **)(v9 - 168 + 128);
    }
    KeReleaseSpinLock(&DeferredIrpsSpinLock, v8);
    if ( v5 )
    {
      v11 = *Context;
      Context[1] = v7;
      Context[2] = v5;
      USBPORT_QueueWorkItem(v6, v11, USBPORT_ProcessIrpWorkItem, DelayedWorkQueue, (_LIST_ENTRY *)Context, 1);
    }
  }
  else
  {
    USBPORT_FreeWorkItem(*Context);
    ExFreePoolWithTag(Context, 0x70627375u);
  }
}
