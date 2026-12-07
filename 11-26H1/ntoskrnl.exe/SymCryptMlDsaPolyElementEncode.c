/*
 * XREFs of SymCryptMlDsaPolyElementEncode
 * Callers:
 *     SymCryptMlDsaVectorEncode
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaPolyElementEncode(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r11
  __int64 v5; // r14
  unsigned __int64 v6; // r10
  int v7; // esi
  int v8; // edi
  int v10; // ebp
  __int64 result; // rax
  __int64 i; // r9
  unsigned int v14; // ebx
  int v15; // r8d
  unsigned int v16; // edx
  int v17; // eax
  char v18; // cl
  int v19; // eax

  v4 = 0LL;
  v5 = a3;
  v6 = (unsigned __int64)-(__int64)a3 >> 32;
  v7 = 0;
  v8 = 0;
  v10 = ~((unsigned __int64)-(__int64)a3 >> 32);
  result = a1;
  for ( i = 0LL; i != 256; ++i )
  {
    v14 = a2;
    v15 = v10 & *(_DWORD *)(result + 4 * i) | v6 & (v5
                                                  + (((unsigned __int64)(v5 - *(int *)(result + 4 * i)) >> 32) & 0x7FE001)
                                                  - *(_DWORD *)(result + 4 * i));
    do
    {
      v16 = 32 - v8;
      if ( v14 < 32 - v8 )
      {
        v16 = v14;
      }
      v14 -= v16;
      v17 = v15 & ((1 << v16) - 1);
      v15 >>= v16;
      v18 = v8;
      v8 += v16;
      v19 = v7 | (v17 << v18);
      v7 = v19;
      if ( v8 == 32 )
      {
        *(_DWORD *)(a4 + v4) = v19;
        v7 = 0;
        v4 = (unsigned int)(v4 + 4);
        v8 = 0;
      }
    }
    while ( v14 );
    result = a1;
  }
  return result;
}
