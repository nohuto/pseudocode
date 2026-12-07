/*
 * XREFs of IPSecGetOverheadEstimateFromSessionAndHeaderInfo
 * Callers:
 *     IppPacketizeDatagrams
 *     IPsecCalculateSaOverHead
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetOverheadEstimateFromSessionAndHeaderInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // r10d
  __int64 i; // r9

  v3 = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v3 += *(_DWORD *)(a3 + 8 * i + 4);
  }
  return (unsigned int)(v3 + *(_DWORD *)(a1 + 16));
}
