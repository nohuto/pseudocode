/*
 * XREFs of IppUpdatePathNotification
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout
 *     Ipv4pUpdatePathMtu
 *     Ipv6pFragmentPacketHelper
 *     Ipv6pPathMtuDiscoveryTimeout
 *     Ipv6pUpdatePathMtu
 * Callees:
 *     _IppReferencePath
 *     IppUpdatePathNotificationAtPassiveLevel
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppUpdatePathNotification(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rbx
  __int64 v5; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v7; // r8
  PIO_WORKITEM v8; // r10

  if ( KeGetCurrentIrql() )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'gnpI');
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        *Pool2 = WorkItem;
        IppReferencePath((__int64)a2);
        Pool2[1] = a2;
        IoQueueWorkItem(v8, (PIO_WORKITEM_ROUTINE)IppUpdatePathNotificationWorker, DelayedWorkQueue, Pool2);
      }
      else
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v7,
            L"update path notification workitem (IPNG)");
        }
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"update path notification context (IPNG)");
    }
  }
  else
  {
    IppUpdatePathNotificationAtPassiveLevel(a1, a2);
  }
}
