/*
 * XREFs of IPSecDoCommonPerCryptoInboundCallProcessing
 * Callers:
 *     IPSecAhProcessDataInbound
 *     IpSecEspDecryptInbound
 * Callees:
 *     <none>
 */

void __fastcall IPSecDoCommonPerCryptoInboundCallProcessing(int a1, __int64 a2)
{
  if ( !*(_DWORD *)(a2 + 292) )
  {
    *(_DWORD *)(a2 + 296) += a1;
  }
}
