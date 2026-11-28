/*
 * XREFs of TcpDeleteCompartment @ 0x140163760
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x14015D3B0 (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(struct _ERESOURCE **P, int a2)
{
  InetDeletePortPool(*P, a2);
  ExFreePoolWithTag(P, 0x6F436354u);
}
