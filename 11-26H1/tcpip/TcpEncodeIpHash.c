/*
 * XREFs of TcpEncodeIpHash @ 0x14003CEF0
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpGetReceiveDatagramKey @ 0x1400D4C00 (TcpGetReceiveDatagramKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpEncodeIpHash(int a1, __int16 a2, __int16 a3, __int64 a4)
{
  __int16 v4; // di
  __int64 v5; // r9
  int v7; // eax
  __int64 v8; // r9
  __int16 v10; // [rsp+38h] [rbp+10h] BYREF
  __int16 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a2;
  v4 = *(_WORD *)(a4 + 24);
  v5 = 32LL;
  if ( v4 != 23 )
    v5 = 8LL;
  v7 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v10, 2LL, v5);
  v8 = 34LL;
  if ( v4 != 23 )
    v8 = 10LL;
  return a1 ^ (v7 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v11, 2LL, v8)) & 0x7FFFFFC0;
}
