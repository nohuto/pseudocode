/*
 * XREFs of IPSecGetSpiFromSecurityOperationInfo @ 0x1C01F2088
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C0173AA4 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C0173CC0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSpiFromSecurityOperationInfo(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}
