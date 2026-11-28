/*
 * XREFs of IppUpdatePathNotification @ 0x14009D270
 * Callers:
 *     Ipv4pUpdatePathMtu @ 0x1400277CC (Ipv4pUpdatePathMtu.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x140149960 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x14014AB80 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv6pUpdatePathMtu @ 0x14014AC38 (Ipv6pUpdatePathMtu.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     _IppReferencePath @ 0x14009CDCC (_IppReferencePath.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14009D36C (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotification(__int64 a1, __int64 a2)
{
  PIO_WORKITEM *Pool2; // rbx
  __int64 v5; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v7; // r8
  PIO_WORKITEM v8; // r10

  if ( KeGetCurrentIrql() )
  {
    Pool2 = (PIO_WORKITEM *)ExAllocatePool2(64LL, 16LL, 1735290953LL);
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        *Pool2 = WorkItem;
        IppReferencePath(a2);
        Pool2[1] = (PIO_WORKITEM)a2;
        IoQueueWorkItem(v8, IppUpdatePathNotificationWorker, DelayedWorkQueue, Pool2);
      }
      else
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v7,
            L"update path notification workitem (IPNG)");
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( byte_140236823 < 0 )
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
