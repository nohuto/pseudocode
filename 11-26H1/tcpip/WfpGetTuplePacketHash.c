/*
 * XREFs of WfpGetTuplePacketHash @ 0x14017064C
 * Callers:
 *     WfpOptionalGetCachedTupleContext @ 0x140170804 (WfpOptionalGetCachedTupleContext.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14019A5F4 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x14017057C (WfpGetTransportSpecificTuplePacketHash.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpGetTuplePacketHash(__int64 a1, int a2, unsigned int a3, __int64 *a4)
{
  struct _NET_BUFFER *v4; // r13
  __int64 result; // rax
  unsigned int DataLength; // ebp
  unsigned int v9; // r15d
  ULONG v10; // edi
  PVOID DataBuffer; // rbx
  _OWORD Storage[3]; // [rsp+30h] [rbp-78h] BYREF
  __int16 v13; // [rsp+60h] [rbp-48h]

  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  result = 0LL;
  v13 = 0;
  memset(Storage, 0, sizeof(Storage));
  DataLength = v4->DataLength;
  *a4 = 0LL;
  if ( a2 != 1 && a2 != 58 )
  {
    v9 = DataLength;
    WfpGetTransportSpecificTuplePacketHash(a1, a2, a3, a4);
    for ( ; DataLength; DataLength -= v10 )
    {
      v10 = 50;
      if ( DataLength < 0x32 )
        v10 = DataLength;
      DataBuffer = NdisGetDataBuffer(v4, v10, Storage, 1u, 0);
      NetioAdvanceNetBufferList(a1, v10);
      WfpUpdateHash((__int64)DataBuffer, v10, a4);
    }
    return NetioRetreatNetBufferList(a1, v9, 0LL);
  }
  return result;
}
