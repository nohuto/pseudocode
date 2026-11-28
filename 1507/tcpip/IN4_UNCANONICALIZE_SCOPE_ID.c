/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0061EAC
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C003D978 (IppCreateSortedAddressPairsEx.c)
 *     TcpCreateTimeWaitTcb @ 0x1C003DE48 (TcpCreateTimeWaitTcb.c)
 *     AleInspectTcpDatagram @ 0x1C006189C (AleInspectTcpDatagram.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0117D38 (IN6ADDR_SETV4MAPPED.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C013B444 (TlShimGetRemoteScopeIdForSend.c)
 *     IppFillPacketInfoCmsg @ 0x1C0162240 (IppFillPacketInfoCmsg.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C0061EF0 (Ipv4AddressScope.c)
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  SCOPE_LEVEL v4; // eax

  v4 = Ipv4AddressScope(&Address->S_un.S_un_b.s_b1);
  if ( v4 == ScopeLevelGlobal || Address->S_un.S_un_b.s_b1 == 127 )
    ScopeId->Value = 0;
  if ( ScopeId->Value >> 28 == v4 )
    ScopeId->Value &= 0xFFFFFFFu;
}
