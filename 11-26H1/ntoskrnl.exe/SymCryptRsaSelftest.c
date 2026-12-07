/*
 * XREFs of SymCryptRsaSelftest
 * Callers:
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptFatal
 *     SymCryptRestoreXmm
 *     SymCryptRsakeyAllocate
 *     SymCryptRsakeyFree
 *     SymCryptRsakeySetValue
 *     SymCryptRsaPkcs1Sign
 *     SymCryptRsaPkcs1Verify
 *     SymCryptWipe
 */

void SymCryptRsaSelftest()
{
  __int64 v0; // rdx
  _BYTE *v1; // rbx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _DWORD *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // [rsp+50h] [rbp-19h] BYREF
  __int128 v22; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v23[2]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v24[2]; // [rsp+78h] [rbp+Fh] BYREF

  v21 = 256LL;
  v22 = 0LL;
  v1 = (_BYTE *)SymCryptCallbackAlloc(256LL);
  if ( !v1 )
  {
    SymCryptFatal(1179209811LL, v0, v2, v3);
  }
  *(_QWORD *)&v22 = 0x80000000001LL;
  v24[0] = qword_140026568;
  v24[1] = qword_1400265E8;
  *((_QWORD *)&v22 + 1) = 0x100000002LL;
  v23[0] = 128LL;
  v23[1] = 128LL;
  v4 = SymCryptRsakeyAllocate((unsigned int *)&v22, 0LL);
  v8 = (_DWORD *)v4;
  if ( !v4 )
  {
    SymCryptFatal(1179209811LL, v5, v6, v7);
  }
  if ( (unsigned int)SymCryptRsakeySetValue(
                       (unsigned int)qword_140026468,
                       256,
                       (unsigned int)&rsakey,
                       1,
                       (__int64)v24,
                       (__int64)v23,
                       2,
                       2,
                       4352,
                       v4) )
  {
    SymCryptFatal(1179209811LL, v9, v10, v11);
  }
  if ( (unsigned int)SymCryptRsaPkcs1Sign(
                       (__int64)v8,
                       rgbSha256Hash,
                       0x20uLL,
                       (unsigned int *)&SymCryptSha256OidList,
                       2,
                       0,
                       2,
                       v1,
                       v21,
                       &v21) )
  {
    SymCryptFatal(1179209811LL, v12, v13, v14);
  }
  if ( memcmp(v1, rgbRsaPkcs1Sig, 0x100uLL) )
  {
    SymCryptFatal(1179209811LL, v15, v16, v17);
  }
  SymCryptRestoreXmm((__int64)v1, v21, v16, v17);
  if ( (unsigned int)SymCryptRsaPkcs1Verify(
                       v8,
                       rgbSha256Hash,
                       0x20uLL,
                       v1,
                       v21,
                       2,
                       (__int64)&SymCryptSha256OidList,
                       2uLL,
                       0) )
  {
    SymCryptFatal(1179209811LL, v18, v19, v20);
  }
  SymCryptRsakeyFree((__int64)v8);
  SymCryptWipe((__int64)v1, v21);
  SymCryptCallbackFree((__int64)v1);
}
