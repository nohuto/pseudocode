/*
 * XREFs of InetDeletePortPool
 * Callers:
 *     TcpCreateCompartment
 *     TcpDeleteCompartment
 *     UdpDeleteCompartment
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InetDeletePortPool(_ERESOURCE *P, int a2)
{
  __int64 v2; // rbx
  int v4; // [rsp+30h] [rbp-68h] BYREF
  int Flink; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-58h] BYREF
  int *v7; // [rsp+60h] [rbp-38h]
  __int64 v8; // [rsp+68h] [rbp-30h]
  int *p_Flink; // [rsp+70h] [rbp-28h]
  __int64 v10; // [rsp+78h] [rbp-20h]

  v2 = 0LL;
  if ( (unsigned int)dword_14022C448 > 5 )
  {
    v4 = a2;
    v7 = &v4;
    Flink = (int)P[1].SystemResourcesList.Flink;
    v8 = 4LL;
    p_Flink = &Flink;
    v10 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FB862, 0LL, 0LL, 4u, &v6);
  }
  do
  {
    ExFreePoolWithTag(*((PVOID *)&P[2].OwnerTable + v2++), 0);
  }
  while ( v2 != 256 );
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(P, 0);
}
