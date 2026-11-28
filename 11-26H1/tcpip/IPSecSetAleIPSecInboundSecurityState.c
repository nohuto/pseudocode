/*
 * XREFs of IPSecSetAleIPSecInboundSecurityState @ 0x14012ADC8
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14019C864 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027CD34 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpAleIpsecForceInboundReauth @ 0x140174384 (WfpAleIpsecForceInboundReauth.c)
 *     IPSecIsEncryptionSa @ 0x1402796FC (IPSecIsEncryptionSa.c)
 *     IPsecIsResponderImpersonationSa @ 0x14027C8D0 (IPsecIsResponderImpersonationSa.c)
 *     IPSecIsSaRequireEncryption @ 0x1402828F4 (IPSecIsSaRequireEncryption.c)
 *     IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x140282908 (IPSecIsSaPeerSupportsGuaranteeEncryption.c)
 *     IPSecGetSaNapContext @ 0x14028291C (IPSecGetSaNapContext.c)
 */

void __fastcall IPSecSetAleIPSecInboundSecurityState(__int64 a1, __int64 a2, __int64 a3, volatile signed __int32 *a4)
{
  __int64 v6; // rcx
  __int32 v7; // ecx
  __int32 SaNapContext; // eax
  int v9; // r9d
  __int64 v10; // r10

  if ( a4 )
  {
    _InterlockedOr(a4 + 50, 1u);
    if ( (unsigned int)IPSecIsEncryptionSa(*(_QWORD *)(a1 + 8)) )
      _InterlockedOr(a4 + 50, 0x2000000u);
    else
      _InterlockedAnd(a4 + 50, 0xFDFFFFFF);
    if ( (unsigned int)IPSecIsSaRequireEncryption(*(_QWORD *)(a1 + 8)) )
      _InterlockedOr(a4 + 50, 0x4000000u);
    else
      _InterlockedAnd(a4 + 50, 0xFBFFFFFF);
    if ( (unsigned int)IPSecIsSaPeerSupportsGuaranteeEncryption(*(_QWORD *)(a1 + 8)) )
      _InterlockedOr(a4 + 50, 0x40u);
    if ( (unsigned int)IPSecGetSaNapContext(*(_QWORD *)(a1 + 8)) != *((_DWORD *)a4 + 74) )
    {
      SaNapContext = IPSecGetSaNapContext(v6);
      if ( SaNapContext != _InterlockedExchange(a4 + 74, SaNapContext) )
        _InterlockedOr(a4 + 12, 0x800000u);
      if ( !v9 && (a4[12] & 0x100000) == 0 )
        WfpAleIpsecForceInboundReauth(a4, v10, 0LL, 0LL);
    }
    if ( (unsigned int)IPsecIsResponderImpersonationSa(*(_QWORD *)(a1 + 8) + 224LL) && (a4[12] & 0x100000) == 0 )
    {
      v7 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 216LL);
      if ( *((_DWORD *)a4 + 48) != v7 )
        _InterlockedExchange(a4 + 48, v7);
    }
  }
}
