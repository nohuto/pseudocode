/*
 * XREFs of TcpSetTcbDelivery @ 0x1400E0900
 * Callers:
 *     TcpPushRequestReceive @ 0x1400E07BC (TcpPushRequestReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcbDelivery(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int v3; // r9d
  int v4; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 120);
  if ( a2 == a1 + 552 )
    v4 = (v3 ^ (a3 << 20)) & 0x100000;
  else
    v4 = (v3 ^ (a3 << 21)) & 0x200000;
  result = v3 ^ (unsigned int)v4;
  *(_DWORD *)(a1 + 120) = result;
  return result;
}
