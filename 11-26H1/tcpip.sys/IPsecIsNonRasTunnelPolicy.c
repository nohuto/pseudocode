/*
 * XREFs of IPsecIsNonRasTunnelPolicy
 * Callers:
 *     IPSecDetermineSecureFilterMatch
 * Callees:
 *     IPsecIsPointToSiteTunnelPolicy
 *     IPsecIsSiteToSiteTunnelPolicy
 */

_BOOL8 __fastcall IPsecIsNonRasTunnelPolicy(__int64 a1)
{
  __int64 v1; // r8
  _BOOL8 result; // rax

  if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(a1) )
  {
    return 1LL;
  }
  result = IPsecIsPointToSiteTunnelPolicy(v1);
  if ( result )
  {
    return 1LL;
  }
  return result;
}
