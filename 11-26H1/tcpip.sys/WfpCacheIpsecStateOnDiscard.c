/*
 * XREFs of WfpCacheIpsecStateOnDiscard
 * Callers:
 *     IpSecProcessInboundSecureDiscardedPacket
 *     ProcessInboundTransportLayerClassify
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 * Callees:
 *     GetTupleKey
 *     IPsecDestroyAleDiscardState
 *     WfpAleInsertTupleStateEntry
 *     WfpGetTuplePacketHash
 */

void *__fastcall WfpCacheIpsecStateOnDiscard(
        __int16 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 *a9)
{
  BOOL v13; // esi
  void *result; // rax
  _OWORD v15[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v16; // [rsp+60h] [rbp-48h]

  v16 = 0LL;
  v13 = *(_DWORD *)a9 == 3;
  memset(v15, 0, sizeof(v15));
  if ( a7 )
  {
    WfpGetTuplePacketHash(a7, a4, a8, a9 + 18);
  }
  GetTupleKey(a1, **(_DWORD ***)(a2 + 16), a3, a4, a5, a6, v13, (__int64)v15);
  result = (void *)WfpAleInsertTupleStateEntry((_LIST_ENTRY **)v15, (__int64)a9);
  if ( result )
  {
    return IPsecDestroyAleDiscardState(a9);
  }
  return result;
}
