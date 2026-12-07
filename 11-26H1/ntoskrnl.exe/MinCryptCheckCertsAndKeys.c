/*
 * XREFs of MinCryptCheckCertsAndKeys
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     __security_check_cookie
 *     I_MinCryptFindIssuerCertificateByName
 *     memcmp
 *     memset_0
 *     MinAsn1ParseCertificate
 *     MinCryptVerifySignedHash
 */

__int64 __fastcall MinCryptCheckCertsAndKeys(
        int a1,
        void *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8)
{
  unsigned int i; // ebx
  unsigned int v13; // eax
  __int64 IssuerCertificateByName; // rax
  __int64 result; // rax
  int v16; // ecx
  _BYTE v17[16]; // [rsp+30h] [rbp-138h] BYREF
  int v18; // [rsp+40h] [rbp-128h]
  void *Buf1; // [rsp+48h] [rbp-120h]

  memset_0(v17, 0, 0xF0uLL);
  for ( i = 0; i < a6; ++i )
  {
    if ( (int)MinAsn1ParseCertificate(*(_BYTE **)(a5 + 16LL * i + 8), *(_DWORD *)(a5 + 16LL * i), (__int64)v17) >= 0 )
    {
      v13 = *(_DWORD *)(a4 + 16);
      if ( v18 == v13 && !memcmp(Buf1, *(const void **)(a4 + 24), v13) )
      {
        return 0LL;
      }
      IssuerCertificateByName = I_MinCryptFindIssuerCertificateByName(
                                  (unsigned int *)(a4 + 112),
                                  1u,
                                  (__int64)v17,
                                  0LL,
                                  0LL);
      if ( IssuerCertificateByName )
      {
        return MinCryptVerifySignedHash(a1, a2, a3, (unsigned __int8 **)(a4 + 64), IssuerCertificateByName + 176);
      }
    }
  }
  v16 = a8;
  for ( result = 3221226536LL; v16; --v16 )
  {
    result = 3221225474LL;
  }
  return result;
}
