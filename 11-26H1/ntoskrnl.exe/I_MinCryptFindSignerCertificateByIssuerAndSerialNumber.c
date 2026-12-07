/*
 * XREFs of I_MinCryptFindSignerCertificateByIssuerAndSerialNumber
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     RtlCompareMemory
 */

__int64 __fastcall I_MinCryptFindSignerCertificateByIssuerAndSerialNumber(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int a3,
        __int64 a4)
{
  SIZE_T v4; // r14
  SIZE_T v7; // rbp
  const void *v8; // r9
  unsigned int v9; // esi
  const void *v10; // r13
  __int64 v11; // rdi
  const void *v13; // [rsp+70h] [rbp+8h]

  v4 = *a1;
  if ( (_DWORD)v4 )
  {
    v7 = *a2;
    if ( (_DWORD)v7 )
    {
      v8 = (const void *)*((_QWORD *)a2 + 1);
      v9 = 0;
      v10 = (const void *)*((_QWORD *)a1 + 1);
      v13 = v8;
      while ( v9 < a3 )
      {
        v11 = a4 + 240LL * v9;
        if ( (_DWORD)v4 == *(_DWORD *)(v11 + 112) && (_DWORD)v7 == *(_DWORD *)(v11 + 96) )
        {
          if ( RtlCompareMemory(v8, *(const void **)(v11 + 104), v7) == v7
            && RtlCompareMemory(v10, *(const void **)(v11 + 120), v4) == v4 )
          {
            return a4 + 240LL * v9;
          }
          v8 = v13;
        }
        ++v9;
      }
    }
  }
  return 0LL;
}
