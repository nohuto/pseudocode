/*
 * XREFs of WfpGetTuplePacketHash @ 0x1C01394D8
 * Callers:
 *     WfpOptionalGetCachedTupleContext @ 0x1C0139738 (WfpOptionalGetCachedTupleContext.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01706F0 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C0139430 (WfpGetTransportSpecificTuplePacketHash.c)
 */

void *__fastcall WfpGetTuplePacketHash(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  void *result; // rax
  struct _NET_BUFFER *v9; // r13
  unsigned int DataLength; // ebp
  unsigned int v11; // r15d
  ULONG v12; // edi
  unsigned __int8 *DataBuffer; // rbx
  _BYTE Storage[56]; // [rsp+30h] [rbp-78h] BYREF

  Storage[0] = 0;
  result = memset(&Storage[1], 0, 0x31uLL);
  v9 = *(struct _NET_BUFFER **)(a1 + 8);
  DataLength = v9->DataLength;
  v11 = DataLength;
  *a4 = 0LL;
  if ( a2 != 1 && a2 != 58 )
  {
    WfpGetTransportSpecificTuplePacketHash(a1, a2, a3, a4);
    for ( ; DataLength; DataLength -= v12 )
    {
      v12 = 50;
      if ( DataLength < 0x32 )
        v12 = DataLength;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v9, v12, Storage, 1u, 0);
      NetioAdvanceNetBufferList(a1, v12);
      WfpUpdateHash(DataBuffer, v12, a4);
    }
    return (void *)NetioRetreatNetBufferList(a1, v11, 0LL);
  }
  return result;
}
