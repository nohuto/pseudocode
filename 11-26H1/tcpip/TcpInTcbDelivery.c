/*
 * XREFs of TcpInTcbDelivery @ 0x1400F07C0
 * Callers:
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpInTcbDelivery(__int64 a1, __int64 a2)
{
  int v2; // eax
  bool v3; // zf

  v2 = *(_DWORD *)(a1 + 120);
  if ( a2 == a1 + 552 )
    v3 = (v2 & 0x100000) == 0;
  else
    v3 = (v2 & 0x200000) == 0;
  return !v3;
}
