/*
 * XREFs of SymCryptFixedWindowRecoding
 * Callers:
 *     SymCryptEcpointScalarMulFixedWindow
 * Callees:
 *     SymCryptIntAddUint32
 *     SymCryptIntDivPow2
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntMaskedCopy
 *     SymCryptIntSubUint32
 */

__int64 __fastcall SymCryptFixedWindowRecoding(int a1, __m128i *a2, const __m128i *a3, __int64 a4, __int64 a5, int a6)
{
  int v7; // ebp
  __int64 v8; // rbx
  unsigned int v9; // ecx
  int v10; // esi
  int v12; // r13d
  unsigned int v13; // r12d
  int ValueLsbits32; // eax
  __int64 v15; // rdi
  int v16; // ecx
  unsigned int v17; // edx
  int v18; // eax
  int v19; // r8d
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // edi
  __int64 result; // rax
  unsigned __int64 v24; // [rsp+20h] [rbp-48h]
  int v27; // [rsp+98h] [rbp+30h]

  v7 = -1 << a1;
  v8 = 0LL;
  v9 = a1 - 1;
  v27 = 0;
  v10 = 1 << v9;
  v12 = ~v7;
  v13 = a6 - 1;
  if ( v13 )
  {
    v24 = v9;
    do
    {
      ValueLsbits32 = SymCryptIntGetValueLsbits32((__int64)a2);
      v15 = (unsigned int)v8;
      v16 = v12 & ValueLsbits32;
      v17 = ~(v10 | v7) & ValueLsbits32;
      v18 = (unsigned __int64)-(__int64)(v12 & ValueLsbits32 & (unsigned int)v10) >> 32;
      v19 = v17 & v18;
      v20 = ~v18;
      *(_DWORD *)(a5 + 4 * v8) = v20;
      v21 = v10 - v16;
      *(_DWORD *)(a4 + 4 * v15) = ((v10 - v16) & v20 | (unsigned int)v19) >> 1;
      SymCryptIntSubUint32((__int64)a2, v17, (__int64)a3);
      SymCryptIntAddUint32((__int64)a2, v21, (__int64)a2);
      SymCryptIntMaskedCopy(a3, a2, ~*(_DWORD *)(a5 + 4 * v15));
      SymCryptIntDivPow2((__int64)a2, v24, (__int64)a2);
      v8 = (unsigned int)(v27 + 1);
      v27 = v8;
    }
    while ( (unsigned int)v8 < v13 );
    v22 = v7;
  }
  else
  {
    v22 = 1 << v9;
    v10 = v7;
  }
  *(_DWORD *)(a5 + 4LL * v13) = 0;
  result = (~(v10 | v22) & (unsigned int)SymCryptIntGetValueLsbits32((__int64)a2)) >> 1;
  *(_DWORD *)(a4 + 4LL * v13) = result;
  return result;
}
