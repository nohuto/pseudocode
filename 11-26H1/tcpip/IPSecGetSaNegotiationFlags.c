/*
 * XREFs of IPSecGetSaNegotiationFlags @ 0x14026A554
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1402820F0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x14011496C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecIsSaPointToSiteTunnelMode @ 0x14019BAD8 (IPSecIsSaPointToSiteTunnelMode.c)
 */

__int64 __fastcall IPSecGetSaNegotiationFlags(__int64 a1)
{
  __int64 v1; // rcx
  BOOL IsSaPointToSiteTunnelMode; // eax
  unsigned int v3; // r8d
  unsigned int v4; // ecx

  IPSecIsSaSiteToSiteTunnelMode(a1);
  IsSaPointToSiteTunnelMode = IPSecIsSaPointToSiteTunnelMode(v1);
  v4 = v3 | 0x4000;
  if ( !IsSaPointToSiteTunnelMode )
    return v3;
  return v4;
}
