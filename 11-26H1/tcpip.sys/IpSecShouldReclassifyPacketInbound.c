/*
 * XREFs of IpSecShouldReclassifyPacketInbound
 * Callers:
 *     <none>
 * Callees:
 *     IPSecCheckInboundContextVerified
 *     IPsecGetNattWireRemotePortInbound
 *     IPSecGetNsConnEntryFromInboundContext
 */

__int64 __fastcall IpSecShouldReclassifyPacketInbound(__int64 a1, _WORD *a2, _DWORD *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 NsConnEntryFromInboundContext; // rax
  _DWORD *v9; // rcx
  char v10; // dl

  v6 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( v6 == MmBadPointer )
  {
    return 0LL;
  }
  v7 = v6[3];
  if ( !v7 )
  {
    return 0LL;
  }
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(v7);
  if ( !NsConnEntryFromInboundContext )
  {
    return 0LL;
  }
  v10 = *(_BYTE *)(NsConnEntryFromInboundContext + 64);
  if ( v10 != 6 && v10 != 17 )
  {
    return 0LL;
  }
  if ( *(_WORD *)(NsConnEntryFromInboundContext + 66) == *(_WORD *)(NsConnEntryFromInboundContext + 68)
    || IPSecCheckInboundContextVerified(v9) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    *a2 = IPsecGetNattWireRemotePortInbound(a1);
  }
  if ( a3 )
  {
    *a3 = 128;
  }
  return 1LL;
}
