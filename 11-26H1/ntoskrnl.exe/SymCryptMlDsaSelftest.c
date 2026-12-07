/*
 * XREFs of SymCryptMlDsaSelftest
 * Callers:
 *     SymCryptMlDsakeySetValue
 * Callees:
 *     memcmp
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptFatal
 *     SymCryptMlDsakeyAllocate
 *     SymCryptMlDsakeyFree
 *     SymCryptMlDsakeyGetValue
 *     SymCryptMlDsakeySetValue
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerify
 *     SymCryptRestoreXmm
 *     SymCryptWipe
 */

void SymCryptMlDsaSelftest()
{
  __int64 v0; // rdx
  unsigned __int64 v1; // rbx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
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
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9

  v1 = SymCryptCallbackAlloc(4980LL);
  if ( !v1 )
  {
    SymCryptFatal(1179209811LL, v0, v2, v3);
  }
  v4 = SymCryptMlDsakeyAllocate(1);
  v8 = v4;
  if ( !v4 )
  {
    SymCryptFatal(1179209811LL, v5, v6, v7);
  }
  if ( (unsigned int)SymCryptMlDsakeySetValue((unsigned int)rgbMlDsaKeyPrivateSeed, 32, 1, 256, v4) )
  {
    SymCryptFatal(1179209811LL, v9, v10, v11);
  }
  if ( (unsigned int)SymCryptMlDsakeyGetValue(v8, (_OWORD *)(v1 + 2420), 0xA00uLL, 2, 0) )
  {
    SymCryptFatal(1179209811LL, v12, v13, v14);
  }
  SymCryptRestoreXmm(v1 + 2420, 2560LL, v13, v14);
  if ( memcmp((const void *)(v1 + 2420), mlDsaPrivateKey, 0xA00uLL) )
  {
    SymCryptFatal(1179209811LL, v15, v16, v17);
  }
  if ( (unsigned int)SymCryptMlDsaSignEx(
                       v8,
                       (__int64)rgbMlDsaSelfTestMessage,
                       0x20uLL,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       (unsigned __int8 *)rgbMlDsaSelfTestMessage,
                       0x20uLL,
                       0,
                       (void *)v1,
                       2420LL) )
  {
    SymCryptFatal(1179209811LL, v18, v19, v20);
  }
  SymCryptRestoreXmm(v1, 2420LL, v19, v20);
  if ( memcmp((const void *)v1, rgbMlDsaSelfTestSignature, 0x974uLL) )
  {
    SymCryptFatal(1179209811LL, v21, v22, v23);
  }
  if ( (unsigned int)SymCryptMlDsaVerify(
                       v8,
                       (__int64)rgbMlDsaSelfTestMessage,
                       0x20uLL,
                       0LL,
                       0LL,
                       (const void *)v1,
                       2420LL,
                       0) )
  {
    SymCryptFatal(1179209811LL, v24, v25, v26);
  }
  SymCryptMlDsakeyFree(v8);
  SymCryptWipe(v1, 0x1374uLL);
  SymCryptCallbackFree(v1);
}
