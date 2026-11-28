/*
 * XREFs of IpSecShouldReclassifyPacketInbound @ 0x1400EC680
 * Callers:
 *     <none>
 * Callees:
 *     IPsecGetNattWireRemotePortInbound @ 0x14019D098 (IPsecGetNattWireRemotePortInbound.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1402820DC (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecCheckInboundContextVerified @ 0x140282674 (IPSecCheckInboundContextVerified.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketInbound(__int64 a1, _WORD *a2, _DWORD *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v10; // rcx
  char v11; // dl

  v6 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v6 )
    return 0LL;
  if ( v6 == MmBadPointer )
    return 0LL;
  v8 = v6[3];
  if ( !v8 )
    return 0LL;
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(v8, v7);
  if ( !NsConnEntryFromInboundContext )
    return 0LL;
  v11 = *(_BYTE *)(NsConnEntryFromInboundContext + 64);
  if ( v11 != 6 && v11 != 17 )
    return 0LL;
  if ( *(_WORD *)(NsConnEntryFromInboundContext + 66) == *(_WORD *)(NsConnEntryFromInboundContext + 68)
    || (unsigned int)IPSecCheckInboundContextVerified(v10) )
  {
    return 0LL;
  }
  if ( a2 )
    *a2 = IPsecGetNattWireRemotePortInbound(a1);
  if ( a3 )
    *a3 = 128;
  return 1LL;
}
