/*
 * XREFs of IPSecGetProviderContextFromClientInfo @ 0x1401315D0
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x14026E6DC (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x140283290 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetProviderContextFromClientInfo(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = 264LL;
  if ( a2 )
    v2 = 280LL;
  return *(_QWORD *)(v2 + a1);
}
