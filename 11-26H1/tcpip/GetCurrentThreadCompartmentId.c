/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1400934C0
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1400931C4 (InternalGetIpInterfaceEntry.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400933A0 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x140093430 (TcpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIfEntry2Ex @ 0x1401B95E0 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1401B97E4 (InternalGetIpInterfaceTable.c)
 * Callees:
 *     <none>
 */

NET_IF_COMPARTMENT_ID __stdcall GetCurrentThreadCompartmentId()
{
  NET_IF_COMPARTMENT_ID v0; // ebx
  NET_IF_COMPARTMENT_ID v2; // [rsp+60h] [rbp+8h] BYREF

  v0 = 1;
  v2 = 0;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v2, 4, 0) >= 0 )
    return v2;
  return v0;
}
