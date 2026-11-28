/*
 * XREFs of IPsecArePeerTokenIdentitiesSame @ 0x14026AC68
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1400E0A98 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpAleVerifyIdentitiesEqual @ 0x14014461C (WfpAleVerifyIdentitiesEqual.c)
 */

__int64 __fastcall IPsecArePeerTokenIdentitiesSame(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 i; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  _DWORD *v9; // rdx
  BOOLEAN v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a2 + 8);
  v11 = 0;
  if ( *(_DWORD *)(a1 + 8) != v2 )
    return 0LL;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    v6 = *(_QWORD *)(a2 + 16);
    v7 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(v7 + 24 * i) != *(_DWORD *)(v6 + 24 * i) )
      return 0LL;
    if ( *(_DWORD *)(v7 + 24 * i + 8) != *(_DWORD *)(v6 + 24 * i + 8) )
      return 0LL;
    v8 = (_DWORD *)(v7 + 24 * i + 16);
    v9 = (_DWORD *)(v6 + 8 * (3 * i + 2));
    if ( *(_QWORD *)v8 != *(_QWORD *)v9 && ((unsigned int)WfpAleVerifyIdentitiesEqual(v8, v9, 0, &v11) || !v11) )
      return 0LL;
  }
  return 1LL;
}
