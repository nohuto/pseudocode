/*
 * XREFs of IPSecIsOperationAesGcm @ 0x14027E210
 * Callers:
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x140270C10 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x140273A64 (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x14027484C (IPSecFillAuthInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOperationAesGcm(__int64 a1, __int64 a2)
{
  char v3; // dl

  if ( a2 )
  {
    return (unsigned __int8)(*(_BYTE *)(a2 + 1) - 6) <= 2u;
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 1);
    if ( (unsigned __int8)(v3 - 3) <= 1u )
      return 1LL;
    return v3 == 5;
  }
}
