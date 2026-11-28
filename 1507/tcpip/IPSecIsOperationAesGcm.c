/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C0206754
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C020090C (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C02062F8 (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C02063E8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C02064B0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0206650 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C02067E0 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C02068E4 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C020B26C (IPSecFillAuthInfoV2.c)
 *     IPsecValidateAuthInfo @ 0x1C020BB20 (IPsecValidateAuthInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsOperationAesGcm(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al

  if ( a2 )
    v2 = *(_BYTE *)(a2 + 1) - 6;
  else
    v2 = *(_BYTE *)(a1 + 1) - 3;
  return v2 <= 2u;
}
