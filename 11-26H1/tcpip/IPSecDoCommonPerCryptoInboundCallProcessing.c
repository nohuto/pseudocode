/*
 * XREFs of IPSecDoCommonPerCryptoInboundCallProcessing @ 0x14028188C
 * Callers:
 *     IpSecEspDecryptInbound @ 0x14010D730 (IpSecEspDecryptInbound.c)
 *     IPSecAhProcessDataInbound @ 0x14026D1A0 (IPSecAhProcessDataInbound.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDoCommonPerCryptoInboundCallProcessing(int a1, __int64 a2)
{
  if ( !*(_DWORD *)(a2 + 292) )
    *(_DWORD *)(a2 + 296) += a1;
}
