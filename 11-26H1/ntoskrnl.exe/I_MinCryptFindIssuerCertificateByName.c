/*
 * XREFs of I_MinCryptFindIssuerCertificateByName
 * Callers:
 *     MinCryptCheckCertsAndKeys
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     I_MinCryptCheckEKURequirements
 *     I_MinCryptGetCertificateEKUs
 *     RtlCompareMemory
 */

__int64 __fastcall I_MinCryptFindIssuerCertificateByName(
        unsigned int *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  SIZE_T v5; // r15
  unsigned int v8; // eax
  const void *v9; // rcx
  unsigned int v10; // edi
  __int64 v11; // r12
  const void *v13; // [rsp+20h] [rbp-38h]
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+10h]

  v15 = a2;
  v5 = *a1;
  v8 = a2;
  if ( (_DWORD)v5 )
  {
    v9 = (const void *)*((_QWORD *)a1 + 1);
    v10 = 0;
    v13 = v9;
    while ( v10 < v8 )
    {
      v11 = 240LL * v10;
      if ( (_DWORD)v5 == *(_DWORD *)(v11 + a3 + 160) )
      {
        if ( RtlCompareMemory(v9, *(const void **)(v11 + a3 + 168), v5) == v5 )
        {
          if ( !a4 )
          {
            return v11 + a3;
          }
          if ( !a5 )
          {
            return v11 + a3;
          }
          if ( (*(_DWORD *)(a4 + 4) & 1) == 0 )
          {
            return v11 + a3;
          }
          v14 = 50;
          if ( (int)I_MinCryptGetCertificateEKUs((_DWORD *)(v11 + a3 + 224), &v14, a5) >= 0 )
          {
            if ( I_MinCryptCheckEKURequirements(v14, a5, a4) )
            {
              return v11 + a3;
            }
          }
        }
        v9 = v13;
      }
      v8 = v15;
      ++v10;
    }
  }
  return 0LL;
}
