/*
 * XREFs of SymCryptModExpWindowed
 * Callers:
 *     SymCryptModExpGeneric
 * Callees:
 *     __security_check_cookie
 *     MiWriteCloneFlags
 *     SymCryptIntBitsizeOfObject
 *     SymCryptIntGetBits
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementSetValueUint32
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptScsTableInit
 *     SymCryptScsTableLoad
 *     SymCryptScsTableStore
 *     SymCryptSizeofModElementFromModulus
 */

void *__fastcall SymCryptModExpWindowed(
        _DWORD *a1,
        const void *a2,
        __int64 a3,
        unsigned int a4,
        void *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // r15d
  __int64 v8; // r13
  unsigned int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // ebp
  unsigned int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rbx
  __m128i *v19; // r14
  unsigned int v20; // esi
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // edi
  unsigned int Bits; // eax
  unsigned int v25; // r15d
  unsigned int v26; // eax
  unsigned int v28; // [rsp+38h] [rbp-A0h]
  unsigned int v29; // [rsp+3Ch] [rbp-9Ch]
  __int64 v30; // [rsp+40h] [rbp-98h]
  __m128 *v33; // [rsp+58h] [rbp-80h]
  _OWORD v34[2]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v35; // [rsp+110h] [rbp+38h]

  v7 = a4;
  v8 = a3;
  memset(v34, 0, sizeof(v34));
  v28 = a4;
  v10 = SymCryptSizeofModElementFromModulus((__int64)a1);
  v11 = v10;
  v29 = v10;
  if ( v7 >= (unsigned int)SymCryptIntBitsizeOfObject(v8) )
  {
    v7 = SymCryptIntBitsizeOfObject(v8);
    v28 = v7;
  }
  v12 = 4;
  do
  {
    if ( *((_DWORD *)&qword_140027B40[-2] + v12) >= v7 )
    {
      break;
    }
    v13 = v12 - 3;
    ++v12;
  }
  while ( !v13 );
  v14 = (unsigned int)SymCryptScsTableInit((__int64)v34, 1 << v12, v11);
  MiWriteCloneFlags((__int64)v34, a6);
  v15 = (unsigned int)v14;
  v16 = a6 + v14;
  v17 = SymCryptModElementCreate(v16, v11, (__int64)a1);
  v18 = v11 + v16;
  v19 = (__m128i *)v17;
  v33 = (__m128 *)SymCryptModElementCreate(v18, v11, (__int64)a1);
  v30 = v11 + v18;
  v35 = -2 * v11 - v15 + a7;
  SymCryptModElementSetValueUint32(1u, a1, (unsigned int *)v19, v11 + v18, v35);
  v20 = v11;
  SymCryptScsTableStore((__int64)v34, 0, v19, (unsigned int)v11);
  SymCryptModElementCopy((__int64)a1, a2, v19);
  SymCryptScsTableStore((__int64)v34, 1, v19, (unsigned int)v11);
  v21 = 2;
  if ( (unsigned int)(1 << v12) > 2 )
  {
    do
    {
      SymCryptModMul(a1, (__int64)v19, (__int64)a2, (__int64)v19, v30, v35);
      SymCryptScsTableStore((__int64)v34, v21++, v19, (unsigned int)v11);
    }
    while ( v21 < 1 << v12 );
    v7 = v28;
    v8 = a3;
  }
  v22 = v7 - 1 - (v7 - 1) % v12;
  v23 = (v7 - 1) / v12;
  Bits = SymCryptIntGetBits(v8, v22, (unsigned __int8)((v7 - 1) % v12) + 1);
  SymCryptScsTableLoad((__int64)v34, Bits, (__m128 *)v19, v20);
  for ( ; v23; --v23 )
  {
    v25 = v12;
    do
    {
      SymCryptModSquare(a1, (__int64)v19, (__int64)v19, v30, v35);
      --v25;
    }
    while ( v25 );
    v22 -= v12;
    v26 = SymCryptIntGetBits(a3, v22, v12);
    SymCryptScsTableLoad((__int64)v34, v26, v33, v29);
    SymCryptModMul(a1, (__int64)v19, (__int64)v33, (__int64)v19, v30, v35);
  }
  return SymCryptModElementCopy((__int64)a1, v19, a5);
}
