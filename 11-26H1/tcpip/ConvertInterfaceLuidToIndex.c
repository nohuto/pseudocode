/*
 * XREFs of ConvertInterfaceLuidToIndex @ 0x1400948F0
 * Callers:
 *     FillIpInterfaceRow @ 0x1400946A4 (FillIpInterfaceRow.c)
 *     FillAddressEntry @ 0x1400947DC (FillAddressEntry.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x14017D740 (WfpAlepSetBindIfListCalloutClassify.c)
 *     NetioInterfaceChangeCallBack @ 0x1401B9A90 (NetioInterfaceChangeCallBack.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToIndex(const NET_LUID *InterfaceLuid, PNET_IFINDEX InterfaceIndex)
{
  NTSTATUS result; // eax
  ULONG64 Value; // [rsp+60h] [rbp+8h] BYREF

  if ( !InterfaceLuid || !InterfaceIndex )
    return 87;
  Value = InterfaceLuid->Value;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &Value, 8, 2, InterfaceIndex, 4, 0);
  if ( result < 0 )
    *InterfaceIndex = 0;
  return result;
}
