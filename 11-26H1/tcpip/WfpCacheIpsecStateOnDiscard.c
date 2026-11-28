/*
 * XREFs of WfpCacheIpsecStateOnDiscard @ 0x14019A5F4
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x14019A490 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     GetTupleKey @ 0x14011A5B0 (GetTupleKey.c)
 *     WfpGetTuplePacketHash @ 0x14017064C (WfpGetTuplePacketHash.c)
 *     WfpAleInsertTupleStateEntry @ 0x14017C828 (WfpAleInsertTupleStateEntry.c)
 *     IPsecDestroyAleDiscardState @ 0x1401999DC (IPsecDestroyAleDiscardState.c)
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
    WfpGetTuplePacketHash(a7, a4, a8, a9 + 18);
  GetTupleKey(a1, **(_DWORD ***)(a2 + 16), a3, a4, a5, a6, v13, (__int64)v15);
  result = (void *)WfpAleInsertTupleStateEntry((__int64)v15, (unsigned int *)a9);
  if ( result )
    return IPsecDestroyAleDiscardState((void **)a9);
  return result;
}
