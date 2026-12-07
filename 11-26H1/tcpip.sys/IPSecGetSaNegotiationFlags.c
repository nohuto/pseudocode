/*
 * XREFs of IPSecGetSaNegotiationFlags
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 * Callees:
 *     IPSecIsSaPointToSiteTunnelMode
 *     IPSecIsSaSiteToSiteTunnelMode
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
  {
    return v3;
  }
  return v4;
}
