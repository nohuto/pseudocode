/*
 * XREFs of IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 * Callers:
 *     IPSecGetFilterFromNLTLInfo
 *     IPsecGetNattWireRemotePortOutbound
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPSecTranslateOutboundSecurePacketList
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 * Callees:
 *     IPSecAcquireReadLockConnDb
 *     IPSecRefNsConnEntry
 *     IPSecReleaseReadLockConnDb
 */

void __fastcall IPSecGetNsConnectionEntryFromEndpointHeaderSafe(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdi
  _LOCK_STATE_EX v7; // [rsp+40h] [rbp+18h] BYREF
  char v8; // [rsp+43h] [rbp+1Bh]

  v8 = HIBYTE(a3);
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  if ( *(_QWORD *)(a1 + 168) )
  {
    IPSecAcquireReadLockConnDb(&v7);
    v6 = *(_QWORD *)(a1 + 168);
    if ( v6 )
    {
      IPSecRefNsConnEntry(v5, v6);
    }
    IPSecReleaseReadLockConnDb(&v7);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
}
