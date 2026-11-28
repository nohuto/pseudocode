/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C01289A0
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C0091D7C (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0128D90 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
