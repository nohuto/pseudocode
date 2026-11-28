/*
 * XREFs of InetDeleteCompartmentSet @ 0x1401C36CC
 * Callers:
 *     TcpStopInetModule @ 0x140163BC0 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x14016C010 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
