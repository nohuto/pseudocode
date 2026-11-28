/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1C00835A8
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C0083678 (InternalGetIpInterfaceEntry.c)
 *     InternalGetIfEntry2 @ 0x1C018B628 (InternalGetIfEntry2.c)
 * Callees:
 *     <none>
 */

NET_IF_COMPARTMENT_ID __stdcall GetCurrentThreadCompartmentId()
{
  NET_IF_COMPARTMENT_ID v0; // ebx
  NET_IF_COMPARTMENT_ID v2; // [rsp+60h] [rbp+8h]

  v0 = 1;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 8LL) >= 0 )
    return v2;
  return v0;
}
