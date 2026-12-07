/*
 * XREFs of MinAsn1DecodeTime
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     MinCrypK_ParseRevocationList
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     MinAsn1DecodeGeneralizedTime
 *     MinAsn1DecodeUtcTime
 *     MinAsn1ExtractContent
 */

bool __fastcall MinAsn1DecodeTime(__int64 a1, LARGE_INTEGER *a2)
{
  int v3; // edx
  char v5; // cl
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_DWORD *)a1;
  v7 = 0LL;
  if ( !v3 || (int)MinAsn1ExtractContent(*(_BYTE **)(a1 + 8), v3, (unsigned int *)&v7, (_QWORD *)&v7 + 1) < 0 )
  {
    return 0;
  }
  v5 = **(_BYTE **)(a1 + 8);
  if ( v5 == 23 )
  {
    return MinAsn1DecodeUtcTime((__int64)&v7, a2);
  }
  return v5 == 24 && MinAsn1DecodeGeneralizedTime((__int64)&v7, a2);
}
