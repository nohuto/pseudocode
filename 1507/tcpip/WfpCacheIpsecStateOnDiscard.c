/*
 * XREFs of WfpCacheIpsecStateOnDiscard @ 0x1C01706F0
 * Callers:
 *     WfpInTransportShimV4Discard @ 0x1C002863C (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C00623C8 (WfpInTransportShimV6Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0136008 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C0170480 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     GetTupleKey @ 0x1C013536C (GetTupleKey.c)
 *     WfpGetTuplePacketHash @ 0x1C01394D8 (WfpGetTuplePacketHash.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01488F4 (WfpAleInsertTupleStateEntry.c)
 *     IPsecDestroyAleDiscardState @ 0x1C016FB68 (IPsecDestroyAleDiscardState.c)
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
        _QWORD *a9)
{
  BOOL v13; // edi
  void *result; // rax
  char Buf1[40]; // [rsp+40h] [rbp-48h] BYREF

  v13 = *(_DWORD *)a9 == 3;
  if ( a7 )
    WfpGetTuplePacketHash(a7, a4, a8, a9 + 18);
  GetTupleKey(a1, **(_DWORD ***)(a2 + 16), a3, a4, a5, a6, v13, Buf1);
  result = (void *)WfpAleInsertTupleStateEntry(Buf1, a9);
  if ( result )
    return IPsecDestroyAleDiscardState((void **)a9);
  return result;
}
