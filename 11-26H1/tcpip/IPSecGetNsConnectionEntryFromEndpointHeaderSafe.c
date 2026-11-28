/*
 * XREFs of IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E3690
 * Callers:
 *     IPsecGetNattWireRemotePortOutbound @ 0x1400E2198 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x14027AE54 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x140280B5C (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1402811A4 (IPSecTranslateOutboundSecurePacketList.c)
 * Callees:
 *     IPSecAcquireReadLockConnDb @ 0x140281EC8 (IPSecAcquireReadLockConnDb.c)
 *     IPSecReleaseReadLockConnDb @ 0x140282028 (IPSecReleaseReadLockConnDb.c)
 *     IPSecRefNsConnEntry @ 0x140282060 (IPSecRefNsConnEntry.c)
 */

__int64 __fastcall IPSecGetNsConnectionEntryFromEndpointHeaderSafe(__int64 a1, _QWORD *a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+42h] [rbp+1Ah]
  char v10; // [rsp+43h] [rbp+1Bh]

  v10 = HIBYTE(a3);
  result = 0LL;
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a1 + 168) )
  {
    IPSecAcquireReadLockConnDb(&v8);
    v7 = *(_QWORD *)(a1 + 168);
    if ( v7 )
      IPSecRefNsConnEntry(v6, v7);
    result = IPSecReleaseReadLockConnDb(&v8);
    *a2 = v7;
  }
  else
  {
    *a2 = 0LL;
  }
  return result;
}
