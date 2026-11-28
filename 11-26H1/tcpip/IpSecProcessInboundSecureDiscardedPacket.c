/*
 * XREFs of IpSecProcessInboundSecureDiscardedPacket @ 0x14019A490
 * Callers:
 *     <none>
 * Callees:
 *     IPsecPopulateAleDiscardState @ 0x140152FCC (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14019A5F4 (WfpCacheIpsecStateOnDiscard.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IpSecProcessInboundSecureDiscardedPacket(
        unsigned __int16 a1,
        int a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        int a8)
{
  __int64 result; // rax
  __int64 v13[25]; // [rsp+50h] [rbp-C8h] BYREF

  memset(v13, 0, 0x98uLL);
  result = IPsecPopulateAleDiscardState(a7, v13);
  if ( !result )
  {
    result = (unsigned int)(LODWORD(v13[0]) - 2);
    if ( (unsigned int)result <= 1 )
      return WfpCacheIpsecStateOnDiscard(a1, a2, a3, a4, a5, a6, a7, a8, v13);
  }
  return result;
}
