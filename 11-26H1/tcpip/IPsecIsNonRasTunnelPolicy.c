/*
 * XREFs of IPsecIsNonRasTunnelPolicy @ 0x14019CA2C
 * Callers:
 *     IPSecDetermineSecureFilterMatch @ 0x140280D34 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     IPsecIsPointToSiteTunnelPolicy @ 0x14019CA5C (IPsecIsPointToSiteTunnelPolicy.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x14019CA84 (IPsecIsSiteToSiteTunnelPolicy.c)
 */

__int64 __fastcall IPsecIsNonRasTunnelPolicy(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(a1, a2, a1) )
    return 1LL;
  result = IPsecIsPointToSiteTunnelPolicy(v2);
  if ( (_DWORD)result )
    return 1LL;
  return result;
}
