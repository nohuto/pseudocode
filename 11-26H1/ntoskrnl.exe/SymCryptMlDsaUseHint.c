/*
 * XREFs of SymCryptMlDsaUseHint
 * Callers:
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaUseHint(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v4; // esi
  __int64 v5; // r14
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r13
  int v10; // edx
  __int64 v11; // r10
  unsigned int v12; // edi
  int v13; // edx
  unsigned __int64 v14; // r11

  v4 = 0;
  v5 = a3;
  if ( *a2 )
  {
    do
    {
      v7 = (unsigned __int64)v4 << 10;
      v8 = 0LL;
      v9 = v7 + v5;
      do
      {
        v10 = *(_DWORD *)(v9 + 4 * v8 + 8);
        v11 = *(unsigned __int8 *)(a1 + 27);
        v12 = ((*(_DWORD *)(a1 + 28) * ((unsigned int)(v10 + 127) >> 7) + 0x800000) >> 24) & (((unsigned __int64)((*(_DWORD *)(a1 + 28) * ((unsigned int)(v10 + 127) >> 7) + 0x800000) >> 24)
                                                                                             - v11) >> 32);
        v13 = v10 - 2 * v12 * *(_DWORD *)(a1 + 32);
        v14 = v13
            - (((4190208 - v13) >> 31) & 0x7FE001)
            + (((v13 - (((4190208 - v13) >> 31) & 0x7FE001)) >> 31) & 0x7FE001u)
            - 1
            - (unsigned __int64)*(unsigned int *)(a1 + 32);
        *(_DWORD *)(v9 + 4 * v8 + 8) = v12 & (*(_DWORD *)&a2[4 * v8 + 8 + v7] - 1) | -*(_DWORD *)&a2[4 * v8 + 8 + v7] & ((v12 + 1) & ((v14 & -(__int64)(v12 ^ ((_DWORD)v11 - 1))) >> 32) | (((unsigned __int64)-(__int64)v12 >> 32) & (v12 - 1) | ~((unsigned __int64)-(__int64)v12 >> 32) & (v11 - 1)) & ~HIDWORD(v14));
        ++v8;
      }
      while ( v8 != 256 );
      result = (unsigned __int8)*a2;
      ++v4;
      v5 = a3;
    }
    while ( v4 < (unsigned int)result );
  }
  return result;
}
