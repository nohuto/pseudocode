/*
 * XREFs of InetDeletePortPool @ 0x14015D3B0
 * Callers:
 *     TcpCreateCompartment @ 0x140163520 (TcpCreateCompartment.c)
 *     TcpDeleteCompartment @ 0x140163760 (TcpDeleteCompartment.c)
 *     UdpDeleteCompartment @ 0x14016BE70 (UdpDeleteCompartment.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall InetDeletePortPool(struct _ERESOURCE *P, int a2)
{
  __int64 v2; // rbx
  int v4; // [rsp+30h] [rbp-68h] BYREF
  int Flink; // [rsp+34h] [rbp-64h] BYREF
  _QWORD v6[8]; // [rsp+40h] [rbp-58h] BYREF

  v2 = 0LL;
  if ( (unsigned int)dword_14022C448 > 5 )
  {
    v4 = a2;
    v6[4] = &v4;
    Flink = (int)P[1].SystemResourcesList.Flink;
    v6[5] = 4LL;
    v6[6] = &Flink;
    v6[7] = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_14022C448,
      byte_1401FB862,
      0LL,
      0LL,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  }
  do
    ExFreePoolWithTag(*((PVOID *)&P[2].OwnerTable + v2++), 0);
  while ( v2 != 256 );
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(P, 0);
}
