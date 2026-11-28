/*
 * XREFs of IppNotifyNeighborResolution @ 0x1401353A4
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x14004FDF4 (IppConfirmNeighborReachability.c)
 *     IppNeighborTimeout @ 0x14012965C (IppNeighborTimeout.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1400D7924 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppNotifyNeighborResolution(__int64 a1)
{
  __int64 Pool2; // rdi
  __int64 v3; // r8
  __int64 result; // rax

  Pool2 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = IppNotifyNeighborChangeAtPassive;
    IppReferenceNeighborEx(a1, 1);
    *(_QWORD *)(Pool2 + 16) = a1;
    result = NetioInsertWorkQueue(**(_QWORD **)(a1 + 8) + 80LL, Pool2);
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"neighbor resolution work item (IPNG)");
    result = IppInspectNeighborDiscoveryComplete(a1, 0);
  }
  *(_BYTE *)(a1 + 81) &= ~0x10u;
  return result;
}
