/*
 * XREFs of SymCryptSha512Result
 * Callers:
 *     HashpFinalizeHash
 *     SymCryptSha384Result
 * Callees:
 *     SymCryptSha512AppendBlocks_ull
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptSha512Result(unsigned int *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  unsigned __int64 v7; // rax
  unsigned __int64 *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 result; // rax
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v12 = 0LL;
  *((_BYTE *)a1 + v2 + 32) = 0x80;
  v5 = v2 + 1;
  v6 = 127 - v2;
  if ( (unsigned int)(v2 + 1) > 0x70 )
  {
    SymCryptWipe((__int64)a1 + v5 + 32, v6);
    SymCryptSha512AppendBlocks_ull((__int64 *)a1 + 20, (unsigned __int64 *)a1 + 4, 0x80uLL, &v12);
    v5 = 0;
    v6 = 128;
  }
  SymCryptWipe((__int64)a1 + v5 + 32, v6);
  v7 = 8LL * *((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 18) = _byteswap_uint64(*((__int128 *)a1 + 1) >> 61);
  *((_QWORD *)a1 + 19) = _byteswap_uint64(v7);
  SymCryptSha512AppendBlocks_ull((__int64 *)a1 + 20, (unsigned __int64 *)a1 + 4, 0x80uLL, &v12);
  v8 = (unsigned __int64 *)(a1 + 40);
  v9 = 8LL;
  do
  {
    v10 = *v8++;
    *a2++ = _byteswap_uint64(v10);
    --v9;
  }
  while ( v9 );
  result = SymCryptWipe((__int64)a1, 0xE0uLL);
  *((_OWORD *)a1 + 10) = SymCryptSha512InitialState;
  *((_OWORD *)a1 + 11) = xmmword_1400262A0;
  *((_OWORD *)a1 + 12) = xmmword_1400262B0;
  *((_OWORD *)a1 + 13) = xmmword_1400262C0;
  return result;
}
