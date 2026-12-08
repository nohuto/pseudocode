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
  __int64 v10; // rdi
  unsigned int v11; // ebp
  unsigned int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rbx
  __m128i *v18; // r14
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // edi
  unsigned int Bits; // eax
  unsigned int v23; // r15d
  unsigned int v24; // eax
  unsigned int v26; // [rsp+38h] [rbp-A0h]
  __m128 *v29; // [rsp+58h] [rbp-80h]
  _OWORD v30[2]; // [rsp+68h] [rbp-70h] BYREF

  v7 = a4;
  v8 = a3;
  memset(v30, 0, sizeof(v30));
  v26 = a4;
  v10 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)a1);
  if ( v7 >= (unsigned int)SymCryptIntBitsizeOfObject(v8) )
  {
    v7 = SymCryptIntBitsizeOfObject(v8);
    v26 = v7;
  }
  v11 = 4;
  do
  {
    if ( *((_DWORD *)&qword_140027B40[-2] + v11) >= v7 )
    {
      break;
    }
    v12 = v11 - 3;
    ++v11;
  }
  while ( !v12 );
  v13 = (unsigned int)SymCryptScsTableInit((__int64)v30, 1 << v11, v10);
  MiWriteCloneFlags((__int64)v30, a6);
  v14 = (unsigned int)v13;
  v15 = a6 + v13;
  v16 = SymCryptModElementCreate(v15, v10, (__int64)a1);
  v17 = v10 + v15;
  v18 = (__m128i *)v16;
  v29 = (__m128 *)SymCryptModElementCreate(v17, v10, (__int64)a1);
  SymCryptModElementSetValueUint32(1u, a1, (unsigned int *)v18, v10 + v17, -2 * v10 - v14 + a7);
  SymCryptScsTableStore((__int64)v30, 0, v18);
  SymCryptModElementCopy((__int64)a1, a2, v18);
  SymCryptScsTableStore((__int64)v30, 1, v18);
  v19 = 2;
  if ( (unsigned int)(1 << v11) > 2 )
  {
    do
    {
      SymCryptModMul((PKTIMER)a1, (__int64)v18);
      SymCryptScsTableStore((__int64)v30, v19++, v18);
    }
    while ( v19 < 1 << v11 );
    v7 = v26;
    v8 = a3;
  }
  v20 = v7 - 1 - (v7 - 1) % v11;
  v21 = (v7 - 1) / v11;
  Bits = SymCryptIntGetBits(v8, v20, (unsigned __int8)((v7 - 1) % v11) + 1);
  SymCryptScsTableLoad((__int64)v30, Bits, (__m128 *)v18);
  for ( ; v21; --v21 )
  {
    v23 = v11;
    do
    {
      SymCryptModSquare(a1);
      --v23;
    }
    while ( v23 );
    v20 -= v11;
    v24 = SymCryptIntGetBits(a3, v20, v11);
    SymCryptScsTableLoad((__int64)v30, v24, v29);
    SymCryptModMul((PKTIMER)a1, (__int64)v18);
  }
  return SymCryptModElementCopy((__int64)a1, v18, a5);
}
