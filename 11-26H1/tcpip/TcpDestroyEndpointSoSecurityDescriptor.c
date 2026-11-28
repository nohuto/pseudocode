/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x140167908
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1401676FC (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x140168030 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
