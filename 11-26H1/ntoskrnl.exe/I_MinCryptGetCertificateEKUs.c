/*
 * XREFs of I_MinCryptGetCertificateEKUs
 * Callers:
 *     I_MinCryptFindIssuerCertificateByName
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     MinAsn1ParseOIDSequence
 *     MinAsn1ParseSingleExtensionValue
 */

__int64 __fastcall I_MinCryptGetCertificateEKUs(_DWORD *a1, unsigned int *a2, __int64 a3)
{
  unsigned int v5; // edi
  _OWORD v8[2]; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v8[0] = 0LL;
  v5 = 0;
  if ( !*a1 )
  {
    *a2 = 0;
    return 0;
  }
  if ( (int)MinAsn1ParseSingleExtensionValue((unsigned int *)&qword_140BE5E58, (__int64)a1, &v9, v8) <= 0 )
  {
    return (unsigned int)-1073740760;
  }
  if ( !v9 )
  {
    *a2 = 0;
    return 0;
  }
  if ( (int)MinAsn1ParseOIDSequence((__int64)v8, a2, a3) <= 0 )
  {
    return (unsigned int)-1073740760;
  }
  return v5;
}
