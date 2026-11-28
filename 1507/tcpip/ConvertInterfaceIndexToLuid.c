/*
 * XREFs of ConvertInterfaceIndexToLuid @ 0x1C0083618
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C0083678 (InternalGetIpInterfaceEntry.c)
 *     IpIpsProviderAttachToInterface @ 0x1C0165E20 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0166150 (IpIpsProviderDetachFromInterface.c)
 *     InternalGetIfEntry2 @ 0x1C018B628 (InternalGetIfEntry2.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceIndexToLuid(NET_IFINDEX InterfaceIndex, PNET_LUID InterfaceLuid)
{
  NTSTATUS result; // eax

  if ( !InterfaceLuid )
    return -1073741811;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 2LL);
  if ( result < 0 )
    InterfaceLuid->Value = 0LL;
  return result;
}
