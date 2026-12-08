/*
 * XREFs of SymCryptShortWeierstrassAddSideChannelUnsafe
 * Callers:
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     memset_0
 *     SymCryptEcpointCopy
 *     SymCryptModAdd
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementIsZero
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

void *__fastcall SymCryptShortWeierstrassAddSideChannelUnsafe(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, __int64 a5)
{
  _DWORD *v5; // rdi
  __int64 v10; // r12
  _BYTE *v12; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // r13
  const void *v19; // r13
  const void *v20; // r12
  int IsZero; // ebx
  bool v22; // zf
  void *v23; // rbx
  _BYTE *v24; // rsi
  const void *v25; // rdx
  const void *v26; // [rsp+30h] [rbp-79h] BYREF
  const void *v27; // [rsp+38h] [rbp-71h]
  const void *v28; // [rsp+40h] [rbp-69h]
  const void *v29; // [rsp+48h] [rbp-61h]
  void *v30; // [rsp+50h] [rbp-59h]
  __int64 v31; // [rsp+58h] [rbp-51h]
  __int64 v32; // [rsp+60h] [rbp-49h]
  __int64 v33; // [rsp+68h] [rbp-41h]
  __int64 v34; // [rsp+70h] [rbp-39h]
  __int64 v35; // [rsp+78h] [rbp-31h]
  _BYTE *v36; // [rsp+80h] [rbp-29h]
  __int64 v37; // [rsp+88h] [rbp-21h]
  _BYTE *v38; // [rsp+90h] [rbp-19h]
  _BYTE *v39; // [rsp+98h] [rbp-11h]
  __int64 v40; // [rsp+A0h] [rbp-9h]

  v5 = *(_DWORD **)(a1 + 616);
  LODWORD(v34) = *(_DWORD *)(a1 + 36);
  v38 = a4;
  v35 = (unsigned int)(2 * v34);
  v10 = (__int64)&a2[v35 + 32];
  v37 = v10;
  memset_0(&v26, 0, 0x40uLL);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v5, v10) )
  {
    v12 = a3;
    return SymCryptEcpointCopy(a1, v12, a4);
  }
  v35 += (__int64)(a3 + 32);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v5, v35) )
  {
    v12 = a2;
    return SymCryptEcpointCopy(a1, v12, a4);
  }
  v36 = a2 + 32;
  v14 = (unsigned int)v34 + 32LL;
  v15 = (__int64)&a2[v14];
  v16 = (__int64)&a3[v14];
  v34 = v15;
  v39 = a3 + 32;
  v17 = 0LL;
  v40 = v16;
  do
  {
    *(&v26 + v17++) = (const void *)SymCryptModElementCreate(a5, *(unsigned int *)(a1 + 36), (__int64)v5);
    a5 += *(unsigned int *)(a1 + 36);
  }
  while ( v17 != 8 );
  v18 = v37;
  SymCryptModSquare(v5);
  SymCryptModMul(v5, v18);
  SymCryptModSquare(v5);
  v19 = v28;
  SymCryptModMul(v5, (__int64)v36);
  v20 = v29;
  SymCryptModMul(v5, (__int64)v39);
  SymCryptModSub(v5, (__int64)v20);
  SymCryptModMul(v5, v40);
  SymCryptModMul(v5, v35);
  SymCryptModMul(v5, v34);
  SymCryptModSub(v5, v33);
  IsZero = SymCryptModElementIsZero((__int64)v5, v33);
  v22 = (IsZero & (unsigned int)SymCryptModElementIsZero((__int64)v5, v31)) == 0;
  v23 = v30;
  if ( v22 )
  {
    SymCryptModAdd(v5, v37);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v23);
    SymCryptModSub(v5, (__int64)v23);
    SymCryptModMul(v5, (__int64)v23);
    SymCryptModAdd(v5, v33);
    SymCryptModAdd(v5, v31);
    SymCryptModSquare(v5);
    SymCryptModMul(v5, (__int64)v20);
    SymCryptModMul(v5, (__int64)v19);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v19);
    SymCryptModSub(v5, (__int64)v19);
    SymCryptModSub(v5, (__int64)v19);
    SymCryptModSub(v5, (__int64)v20);
    SymCryptModMul(v5, (__int64)v20);
    SymCryptModMul(v5, (__int64)v27);
    SymCryptModAdd(v5, v32);
    SymCryptModSub(v5, (__int64)v20);
    v24 = v38;
    SymCryptModElementCopy((__int64)v5, v19, v38 + 32);
    SymCryptModElementCopy((__int64)v5, v20, &v24[*(unsigned int *)(a1 + 36) + 32]);
    v25 = v23;
  }
  else
  {
    SymCryptModElementCopy((__int64)v5, v26, v30);
    SymCryptModSquare(v5);
    SymCryptModSquare(v5);
    SymCryptModSquare(v5);
    SymCryptModAdd(v5, (__int64)v36);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v27);
    SymCryptModSub(v5, (__int64)v27);
    SymCryptModAdd(v5, (__int64)v27);
    SymCryptModSquare(v5);
    SymCryptModMul(v5, (__int64)v19);
    SymCryptModAdd(v5, (__int64)v19);
    SymCryptModAdd(v5, (__int64)v26);
    SymCryptModAdd(v5, (__int64)v19);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v26);
    SymCryptModSub(v5, (__int64)v26);
    SymCryptModSub(v5, (__int64)v27);
    SymCryptModMul(v5, (__int64)v19);
    SymCryptModAdd(v5, v31);
    SymCryptModAdd(v5, v31);
    SymCryptModAdd(v5, v31);
    SymCryptModSub(v5, (__int64)v27);
    SymCryptModAdd(v5, v34);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v19);
    SymCryptModSub(v5, (__int64)v19);
    v24 = v38;
    SymCryptModElementCopy((__int64)v5, v26, v38 + 32);
    SymCryptModElementCopy((__int64)v5, v27, &v24[*(unsigned int *)(a1 + 36) + 32]);
    v25 = v19;
  }
  return SymCryptModElementCopy((__int64)v5, v25, &v24[2 * *(_DWORD *)(a1 + 36) + 32]);
}
