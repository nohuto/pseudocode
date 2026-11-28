/*
 * XREFs of IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0172900
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C001E94C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C01729D8 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0172B90 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C01F4D44 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C01F7254 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C01FB8CC (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 * Callees:
 *     IPSecAcquireReadLockConnDb @ 0x1C01FFE90 (IPSecAcquireReadLockConnDb.c)
 *     IPSecRefNsConnEntry @ 0x1C0200524 (IPSecRefNsConnEntry.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C020053C (IPSecReleaseReadLockConnDb.c)
 */

_UNKNOWN **__fastcall IPSecGetNsConnectionEntryFromEndpointHeaderSafe(__int64 a1, _QWORD *a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rbx
  __int64 v7; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  result = &retaddr;
  v9 = a3;
  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 136) )
  {
    IPSecAcquireReadLockConnDb(&v9);
    v4 = *(_QWORD *)(a1 + 136);
    if ( v4 )
      IPSecRefNsConnEntry(v7, *(_QWORD *)(a1 + 136));
    result = (_UNKNOWN **)IPSecReleaseReadLockConnDb(&v9);
  }
  *a2 = v4;
  return result;
}
