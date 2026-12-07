/*
 * XREFs of sub_140A234D0
 * Callers:
 *     sub_140A2338C
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BCryptDestroyHash
 *     BCryptFinishHash
 *     BCryptHashData
 *     ExAllocatePool2
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     SddlpFree
 */

__int64 __fastcall sub_140A234D0(UCHAR *a1, ULONG a2, UCHAR **a3, _DWORD *a4)
{
  __int64 v4; // r12
  UCHAR *v8; // rdi
  int v9; // ebx
  int v10; // esi
  __int64 v11; // rsi
  UCHAR *Pool2; // rax
  ULONG v13; // r9d
  ULONG v14; // r9d
  __int64 v16; // [rsp+28h] [rbp-30h]
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-18h] BYREF
  BCRYPT_HASH_HANDLE hHash[2]; // [rsp+48h] [rbp-10h] BYREF

  v4 = *(__int64 *)((char *)&qword_140E3ECF4 + 4);
  hHash[0] = 0LL;
  NumberOfBytes = 0LL;
  v8 = 0LL;
  if ( *(__int64 *)((char *)&qword_140E3ECF4 + 4) )
  {
    v9 = -1073741822;
    v10 = -1073741822;
    if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost)
      && (v10 = guard_dispatch_icall_no_overrides(v4, hHash, 0LL, 0LL, 0LL, 0, 0),
          ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost),
          v10 >= 0) )
    {
      v11 = *(__int64 *)((char *)&qword_140E3ECF4 + 4);
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
      {
        LODWORD(v16) = 0;
        v9 = guard_dispatch_icall_no_overrides(
               v11,
               L"HashDigestLength",
               &NumberOfBytes,
               4LL,
               (char *)&NumberOfBytes + 4,
               v16);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
        if ( v9 >= 0 )
        {
          Pool2 = 0LL;
          if ( (_DWORD)NumberOfBytes
            && (Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'BRAW')) == 0LL )
          {
            v9 = -1073741801;
          }
          else
          {
            v9 = 0;
            v8 = Pool2;
          }
          SddlpFree(0LL);
          if ( v9 >= 0 )
          {
            v9 = BCryptHashData(hHash[0], a1, a2, v13);
            if ( v9 >= 0 )
            {
              v9 = BCryptFinishHash(hHash[0], v8, NumberOfBytes, v14);
              if ( v9 >= 0 )
              {
                if ( a3 )
                {
                  *a3 = v8;
                  v8 = 0LL;
                }
                if ( a4 )
                {
                  *a4 = NumberOfBytes;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v9 = v10;
    }
  }
  else
  {
    v9 = -1073741811;
  }
  SddlpFree(v8);
  if ( hHash[0] )
  {
    BCryptDestroyHash(hHash[0]);
  }
  return (unsigned int)v9;
}
