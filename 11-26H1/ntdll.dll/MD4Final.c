/*
 * XREFs of MD4Final
 * Callers:
 *     RtlpMD4Final
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ScRsa32Compat_Md4Import
 *     SymCryptMd4Result
 */

__int64 __fastcall MD4Final(__int64 a1)
{
  __int64 v2; // rbx
  __int128 v3; // xmm0
  __int64 result; // rax
  __int64 v5; // rbx
  _BYTE v6[4]; // [rsp+20h] [rbp-59h] BYREF
  int v7; // [rsp+24h] [rbp-55h]
  __int64 v8; // [rsp+30h] [rbp-49h]
  __int128 v9; // [rsp+90h] [rbp+17h] BYREF

  v7 = 0;
  memset_thunk_772440563353939046(v6, 0, 0x6CuLL);
  v9 = 0uLL;
  ScRsa32Compat_Md4Import(a1, (__int64)v6);
  v2 = v8;
  SymCryptMd4Result((__int64)v6, &v9);
  v3 = v9;
  result = 0x7FFFFFE00LL;
  v5 = (8 * v2 + 576) & 0x7FFFFFE00LL;
  *(_DWORD *)(a1 + 16) = v5;
  *(_OWORD *)a1 = v3;
  *(_DWORD *)(a1 + 20) = HIDWORD(v5);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_OWORD *)(a1 + 88) = v3;
  return result;
}
