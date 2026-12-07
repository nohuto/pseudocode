/*
 * XREFs of WfpGetTransportSpecificTuplePacketHash
 * Callers:
 *     WfpGetTuplePacketHash
 * Callees:
 *     __security_check_cookie
 *     WfpUpdateHash
 */

void __fastcall WfpGetTransportSpecificTuplePacketHash(__int64 a1, int a2, unsigned int a3, __int64 *a4)
{
  _NET_BUFFER *v7; // rbx
  PVOID DataBuffer; // rax
  __int64 v9; // r10
  __int64 *v10; // r8
  __int128 Storage; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-28h]

  if ( a2 == 6 )
  {
    v12 = 0;
    Storage = 0LL;
    if ( a3 >= 0x14 )
    {
      v7 = *(_NET_BUFFER **)(a1 + 8);
      NetioRetreatNetBufferList(a1, a3, 0LL);
      DataBuffer = NdisGetDataBuffer(v7, 0x14u, &Storage, 1u, 0);
      WfpUpdateHash((__int64)DataBuffer + 4, 4u, a4);
      WfpUpdateHash(v9 + 8, 4u, v10);
      NetioAdvanceNetBufferList(a1, a3);
    }
  }
}
