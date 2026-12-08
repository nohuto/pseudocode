/*
 * XREFs of SymCryptEcDsaSelftest
 * Callers:
 *     SymCryptEckeySetValue
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyAllocate
 *     SymCryptEckeyFree
 *     SymCryptEckeySetValue
 *     SymCryptEcurveAllocate
 *     SymCryptEcurveFree
 *     SymCryptFatal
 *     SymCryptIntAllocate
 *     SymCryptIntFree
 *     SymCryptIntSetValue
 *     SymCryptRestoreXmm
 */

void SymCryptEcDsaSelftest()
{
  __int64 v0; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned __int8 Buf1[64]; // [rsp+40h] [rbp-88h] BYREF

  v0 = SymCryptEcurveAllocate((__int64 *)SymCryptEcurveParamsNistP256, 0);
  v4 = v0;
  if ( !v0 )
  {
    SymCryptFatal(1179209811LL, v1, v2, v3);
  }
  v6 = SymCryptEckeyAllocate(v0);
  if ( !v6 )
  {
    SymCryptFatal(1179209811LL, v5, v7, v8);
  }
  v9 = SymCryptIntAllocate(1);
  v13 = (__int64)v9;
  if ( !v9 )
  {
    SymCryptFatal(1179209811LL, v10, v11, v12);
  }
  if ( (unsigned int)SymCryptIntSetValue((unsigned __int8 *)rgbEcDsaKnownAnswerTestK, 32LL, 2, (__int64)v9) )
  {
    SymCryptFatal(1179209811LL, v14, v15, v16);
  }
  if ( (unsigned int)SymCryptEckeySetValue(
                       (unsigned __int8 *)qword_140026440,
                       32LL,
                       (unsigned __int8 *)eckey1,
                       0x40uLL,
                       2,
                       2,
                       4352,
                       v6) )
  {
    SymCryptFatal(1179209811LL, v17, v18, v19);
  }
  if ( (unsigned int)SymCryptEcDsaSignEx(v6, (unsigned __int8 *)rgbSha256Hash, 0x20uLL, v13, 2, 1, Buf1, 0x40uLL) )
  {
    SymCryptFatal(1179209811LL, v20, v21, v22);
  }
  if ( memcmp(Buf1, rgbEcDsaKnownAnswerTestSignature, 0x40uLL) )
  {
    SymCryptFatal(1179209811LL, v23, v24, v25);
  }
  SymCryptRestoreXmm((__int64)Buf1, 64LL, v24, v25);
  if ( (unsigned int)SymCryptEcDsaVerify(v6, (unsigned __int8 *)rgbSha256Hash, 0x20uLL, Buf1, 0x40uLL, 2, 0) )
  {
    SymCryptFatal(1179209811LL, v26, v27, v28);
  }
  SymCryptIntFree(v13);
  SymCryptEckeyFree(v6);
  SymCryptEcurveFree(v4);
}
