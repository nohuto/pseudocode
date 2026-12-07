/*
 * XREFs of SymCryptMlDsaTemporariesAllocateAndInitialize
 * Callers:
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsaPkDecode
 *     SymCryptMlDsaPkEncode
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaSkDecode
 *     SymCryptMlDsaSkEncode
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptWipe
 */

unsigned __int64 __fastcall SymCryptMlDsaTemporariesAllocateAndInitialize(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  __int64 v5; // rbp
  __int64 v7; // rsi
  __int64 v8; // r14
  unsigned int v9; // r13d
  unsigned int v10; // r15d
  unsigned __int64 result; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // ecx
  __int64 i; // r8
  int v18; // ecx
  __int64 j; // r8

  v5 = a3;
  v7 = a4;
  v8 = a2;
  v9 = (a5 + 7) & 0xFFFFFFF8;
  v10 = *(_DWORD *)(a1 + 8) * a2 + 8 * (a4 + a3 + a2 + 40) + v9 + *(_DWORD *)(a1 + 12) * a3 + *(_DWORD *)(a1 + 4) * a4;
  result = SymCryptCallbackAlloc(v10);
  v12 = result;
  if ( result )
  {
    SymCryptWipe(result, v10);
    *(_DWORD *)v12 = v10;
    *(_DWORD *)(v12 + 4) = v8;
    *(_DWORD *)(v12 + 8) = v5;
    *(_DWORD *)(v12 + 12) = v7;
    *(_DWORD *)(v12 + 16) = v9;
    if ( (_DWORD)v8 )
    {
      *(_QWORD *)(v12 + 272) = v12 + 320;
      v13 = v12 + 8 * v8;
    }
    else
    {
      v13 = v12;
    }
    if ( (_DWORD)v5 )
    {
      *(_QWORD *)(v12 + 280) = v13 + 320;
      v13 += 8 * v5;
    }
    if ( (_DWORD)v7 )
    {
      *(_QWORD *)(v12 + 288) = v13 + 320;
      v13 += 8 * v7;
    }
    v14 = v13 + 320;
    if ( (_DWORD)v8 )
    {
      v15 = 0LL;
      do
      {
        v16 = *(_DWORD *)(a1 + 8);
        *(_BYTE *)v14 = *(_BYTE *)(a1 + 20);
        *(_DWORD *)(v14 + 4) = v16;
        *(_QWORD *)(*(_QWORD *)(v12 + 272) + 8 * v15) = v14;
        v15 = (unsigned int)(v15 + 1);
        v14 += *(unsigned int *)(a1 + 8);
      }
      while ( (unsigned int)v15 < (unsigned int)v8 );
    }
    for ( i = 0LL; (unsigned int)i < (unsigned int)v5; v14 += *(unsigned int *)(a1 + 12) )
    {
      v18 = *(_DWORD *)(a1 + 12);
      *(_BYTE *)v14 = *(_BYTE *)(a1 + 21);
      *(_DWORD *)(v14 + 4) = v18;
      *(_QWORD *)(*(_QWORD *)(v12 + 280) + 8 * i) = v14;
      i = (unsigned int)(i + 1);
    }
    for ( j = 0LL; (unsigned int)j < (unsigned int)v7; v14 += *(unsigned int *)(a1 + 4) )
    {
      *(_QWORD *)(*(_QWORD *)(v12 + 288) + 8 * j) = v14;
      j = (unsigned int)(j + 1);
    }
    if ( v9 )
    {
      *(_QWORD *)(v12 + 296) = v14;
    }
    return v12;
  }
  return result;
}
