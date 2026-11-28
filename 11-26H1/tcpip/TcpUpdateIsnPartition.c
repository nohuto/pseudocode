/*
 * XREFs of TcpUpdateIsnPartition @ 0x140101690
 * Callers:
 *     TcpGetIsn @ 0x14003C2E4 (TcpGetIsn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateIsnPartition(volatile signed __int32 *a1, __int32 a2)
{
  __int32 v3; // ecx
  unsigned __int32 v4; // edx
  __int32 v5; // ecx

  v3 = _InterlockedExchange(a1 + 1, a2);
  if ( v3 - a2 >= 0 )
    return 0LL;
  v4 = a2 - v3;
  v5 = 5;
  if ( 5 * v4 > 5 )
    v5 = 5 * v4;
  _InterlockedExchange(a1 + 2, v5);
  _InterlockedAdd(a1, v4 << 9 >> 1);
  return v4;
}
