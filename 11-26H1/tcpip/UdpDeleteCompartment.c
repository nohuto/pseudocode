/*
 * XREFs of UdpDeleteCompartment @ 0x14016BE70
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x14015D3B0 (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(struct _ERESOURCE **P, int a2)
{
  InetDeletePortPool(*P, a2);
  ExFreePoolWithTag(P, 0x6F436455u);
}
