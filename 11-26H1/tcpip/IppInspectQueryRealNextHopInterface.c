/*
 * XREFs of IppInspectQueryRealNextHopInterface @ 0x1400919BC
 * Callers:
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1400918C8 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterface(__int64 *P, __int64 a2, __int64 a3, struct _IO_WORKITEM *a4)
{
  KIRQL CurrentIrql; // al
  PIO_WORKITEM *Pool2; // rbx
  __int64 v9; // r8
  const wchar_t *v10; // r9
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v12; // rsi

  if ( !a4 )
  {
    CurrentIrql = KeGetCurrentIrql();
    return IppInspectQueryRealNextHopInterfaceInternal(P, CurrentIrql < 2u);
  }
  Pool2 = (PIO_WORKITEM *)ExAllocatePool2(64LL, 40LL, 1735290953LL);
  if ( !Pool2 )
  {
    if ( byte_140236823 < 0 )
    {
      v10 = L"query real nexthop context (IPNG)";
LABEL_9:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v10);
      return 3221225473LL;
    }
    return 3221225473LL;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v12 = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( byte_140236823 < 0 )
    {
      v10 = L"query real nexthop workitem (IPNG)";
      goto LABEL_9;
    }
    return 3221225473LL;
  }
  Pool2[4] = a4;
  Pool2[2] = (PIO_WORKITEM)P;
  Pool2[3] = 0LL;
  *Pool2 = WorkItem;
  Pool2[1] = 0LL;
  if ( P )
  {
    if ( *(_DWORD *)P == 1634496585 )
    {
      CarAcquireCacheAwareReference(P[4], 1);
    }
    else if ( *(_DWORD *)P == 1701736521 )
    {
      IppReferenceNeighborEx((__int64)P, 1);
    }
  }
  IoQueueWorkItem(v12, IppInspectQueryRealNextHopInterfaceWorker, DelayedWorkQueue, Pool2);
  return 259LL;
}
