/*
 * XREFs of MD5Update_0
 * Callers:
 *     RtlpMD5Update
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ScRsa32Compat_Md5Import
 *     SymCryptHashAppendInternal
 *     SymCryptWipeAsm
 */

__int64 __fastcall MD5Update_0(__int64 a1, char *a2, unsigned int a3)
{
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  unsigned int v11[4]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v12; // [rsp+30h] [rbp-29h]
  __int128 v13; // [rsp+40h] [rbp-19h]
  __int128 v14; // [rsp+50h] [rbp-9h]
  __int128 v15; // [rsp+60h] [rbp+7h]
  __int128 v16; // [rsp+70h] [rbp+17h]
  __int128 v17; // [rsp+80h] [rbp+27h]

  v11[1] = 0;
  memset_thunk_772440563353939046(v11, 0, 0x6CuLL);
  ScRsa32Compat_Md5Import(a1, (__int64)v11);
  SymCryptHashAppendInternal((__int64)SymCryptMd5Algorithm_default, v11, a2, a3);
  v6 = v17;
  v7 = v12;
  *(_OWORD *)(a1 + 24) = v13;
  v7 *= 8LL;
  v8 = v15;
  *(_OWORD *)(a1 + 8) = v6;
  v12 = v7;
  *(_OWORD *)(a1 + 40) = v14;
  *(_DWORD *)a1 = v7;
  v9 = v16;
  *(_OWORD *)(a1 + 56) = v8;
  *(_DWORD *)(a1 + 4) = HIDWORD(v7);
  *(_OWORD *)(a1 + 72) = v9;
  return SymCryptWipeAsm((__int64)v11, 0x70uLL);
}
