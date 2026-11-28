/*
 * XREFs of NlppNextHopAddressType @ 0x14003D040
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 *     IppQueryUso @ 0x14011FEA0 (IppQueryUso.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlppNextHopAddressType(_DWORD *a1)
{
  if ( *a1 == 1701736521 || *a1 == 1634496585 )
    return (unsigned int)a1[6];
  else
    return 3LL;
}
