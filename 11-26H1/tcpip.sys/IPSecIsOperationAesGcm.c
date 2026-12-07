/*
 * XREFs of IPSecIsOperationAesGcm
 * Callers:
 *     IPSecFillAuthInfoV2
 *     IPSecSetupCryptoInfoOnSAConfInfo
 *     IPsecValidateAuthInfo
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
    {
      return 1LL;
    }
    return v3 == 5;
  }
}
