/*
 * XREFs of IppInspectQueryRealNextHopInterface
 * Callers:
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppReferenceNeighborEx
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppInspectQueryRealNextHopInterface(__int64 P, __int64 a2, _QWORD *a3, __int64 a4)
{
  KIRQL CurrentIrql; // al
  _QWORD *Pool2; // rbx
  __int64 v10; // r8
  const wchar_t *v11; // r9
  PIO_WORKITEM WorkItem; // rax
  _IO_WORKITEM *v13; // rsi
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  if ( !a4 )
  {
    v14 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    return IppInspectQueryRealNextHopInterfaceInternal((char *)P, 0LL, a3, &v14, CurrentIrql < 2u);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'gnpI');
  if ( !Pool2 )
  {
    if ( unk_140236823 < 0 )
    {
      v11 = L"query real nexthop context (IPNG)";
LABEL_9:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v10, v11);
      return 3221225473LL;
    }
    return 3221225473LL;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v13 = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_140236823 < 0 )
    {
      v11 = L"query real nexthop workitem (IPNG)";
      goto LABEL_9;
    }
    return 3221225473LL;
  }
  Pool2[4] = a4;
  Pool2[2] = P;
  Pool2[3] = 0LL;
  *Pool2 = WorkItem;
  Pool2[1] = 0LL;
  if ( P )
  {
    if ( *(_DWORD *)P == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(P + 32), 1);
    }
    else if ( *(_DWORD *)P == 1701736521 )
    {
      IppReferenceNeighborEx(P, 1);
    }
  }
  IoQueueWorkItem(v13, IppInspectQueryRealNextHopInterfaceWorker, DelayedWorkQueue, Pool2);
  return 259LL;
}
