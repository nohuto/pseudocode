/*
 * XREFs of ConvertInterfaceLuidToIndex @ 0x1C00868F0
 * Callers:
 *     FillIpInterfaceRow @ 0x1C0083800 (FillIpInterfaceRow.c)
 *     NetioInterfaceChangeCallBack @ 0x1C0085E50 (NetioInterfaceChangeCallBack.c)
 *     FillAddressEntry @ 0x1C0085F90 (FillAddressEntry.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C01496A0 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToIndex(const NET_LUID *InterfaceLuid, PNET_IFINDEX InterfaceIndex)
{
  NTSTATUS result; // eax

  if ( !InterfaceLuid || !InterfaceIndex )
    return 87;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
  if ( result < 0 )
    *InterfaceIndex = 0;
  return result;
}
