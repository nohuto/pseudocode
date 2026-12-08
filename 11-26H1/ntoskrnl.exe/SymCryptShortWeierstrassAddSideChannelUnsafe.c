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

void *__fastcall SymCryptShortWeierstrassAddSideChannelUnsafe(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        _BYTE *a4,
        __int64 a5,
        __int64 a6)
{
  _KTIMER *v6; // rdi
  _BYTE *v11; // r12
  _BYTE *v13; // rdx
  __int64 v15; // rax
  _BYTE *v16; // rcx
  _BYTE *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r13
  const void *v20; // r13
  const void *v21; // r12
  int IsZero; // ebx
  bool v23; // zf
  void *v24; // rbx
  _BYTE *v25; // rsi
  const void *v26; // rdx
  const void *v27; // [rsp+30h] [rbp-79h] BYREF
  const void *v28; // [rsp+38h] [rbp-71h]
  const void *v29; // [rsp+40h] [rbp-69h]
  const void *v30; // [rsp+48h] [rbp-61h]
  void *v31; // [rsp+50h] [rbp-59h]
  __int64 v32; // [rsp+58h] [rbp-51h]
  __int64 v33; // [rsp+60h] [rbp-49h]
  __int64 v34; // [rsp+68h] [rbp-41h]
  __int64 v35; // [rsp+70h] [rbp-39h]
  __int64 v36; // [rsp+78h] [rbp-31h]
  _BYTE *v37; // [rsp+80h] [rbp-29h]
  _BYTE *v38; // [rsp+88h] [rbp-21h]
  _BYTE *v39; // [rsp+90h] [rbp-19h]
  _BYTE *v40; // [rsp+98h] [rbp-11h]
  _BYTE *v41; // [rsp+A0h] [rbp-9h]

  v6 = *(_KTIMER **)(a1 + 616);
  LODWORD(v35) = *(_DWORD *)(a1 + 36);
  v39 = a4;
  v36 = (unsigned int)(2 * v35);
  v11 = &a2[v36 + 32];
  v38 = v11;
  memset_0(&v27, 0, 0x40uLL);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, (__int64)v11) )
  {
    v13 = a3;
    return SymCryptEcpointCopy(a1, v13, a4);
  }
  v36 += (__int64)(a3 + 32);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, v36) )
  {
    v13 = a2;
    return SymCryptEcpointCopy(a1, v13, a4);
  }
  v37 = a2 + 32;
  v15 = (unsigned int)v35 + 32LL;
  v16 = &a2[v15];
  v17 = &a3[v15];
  v35 = (__int64)v16;
  v40 = a3 + 32;
  v18 = 0LL;
  v41 = v17;
  do
  {
    *(&v27 + v18++) = (const void *)SymCryptModElementCreate(a5, *(unsigned int *)(a1 + 36), (__int64)v6);
    a5 += *(unsigned int *)(a1 + 36);
  }
  while ( v18 != 8 );
  v19 = (__int64)v38;
  SymCryptModSquare(v6);
  SymCryptModMul(v6, v19);
  SymCryptModSquare(v6);
  v20 = v29;
  SymCryptModMul(v6, (__int64)v37);
  v21 = v30;
  SymCryptModMul(v6, (__int64)v40);
  SymCryptModSub(v6, (__int64)v21);
  SymCryptModMul(v6, (__int64)v41);
  SymCryptModMul(v6, v36);
  SymCryptModMul(v6, v35);
  SymCryptModSub(v6, v34);
  IsZero = SymCryptModElementIsZero((__int64)v6, v34);
  v23 = (IsZero & (unsigned int)SymCryptModElementIsZero((__int64)v6, v32)) == 0;
  v24 = v31;
  if ( v23 )
  {
    SymCryptModAdd(v6, (__int64)v38);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v24);
    SymCryptModSub(v6, (__int64)v24);
    SymCryptModMul(v6, (__int64)v24);
    SymCryptModAdd(v6, v34);
    SymCryptModAdd(v6, v32);
    SymCryptModSquare(v6);
    SymCryptModMul(v6, (__int64)v21);
    SymCryptModMul(v6, (__int64)v20);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v20);
    SymCryptModSub(v6, (__int64)v20);
    SymCryptModSub(v6, (__int64)v20);
    SymCryptModSub(v6, (__int64)v21);
    SymCryptModMul(v6, (__int64)v21);
    SymCryptModMul(v6, (__int64)v28);
    SymCryptModAdd(v6, v33);
    SymCryptModSub(v6, (__int64)v21);
    v25 = v39;
    SymCryptModElementCopy((__int64)v6, v20, v39 + 32);
    SymCryptModElementCopy((__int64)v6, v21, &v25[*(unsigned int *)(a1 + 36) + 32]);
    v26 = v24;
  }
  else
  {
    SymCryptModElementCopy((__int64)v6, v27, v31);
    SymCryptModSquare(v6);
    SymCryptModSquare(v6);
    SymCryptModSquare(v6);
    SymCryptModAdd(v6, (__int64)v37);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v28);
    SymCryptModSub(v6, (__int64)v28);
    SymCryptModAdd(v6, (__int64)v28);
    SymCryptModSquare(v6);
    SymCryptModMul(v6, (__int64)v20);
    SymCryptModAdd(v6, (__int64)v20);
    SymCryptModAdd(v6, (__int64)v27);
    SymCryptModAdd(v6, (__int64)v20);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v27);
    SymCryptModSub(v6, (__int64)v27);
    SymCryptModSub(v6, (__int64)v28);
    SymCryptModMul(v6, (__int64)v20);
    SymCryptModAdd(v6, v32);
    SymCryptModAdd(v6, v32);
    SymCryptModAdd(v6, v32);
    SymCryptModSub(v6, (__int64)v28);
    SymCryptModAdd(v6, v35);
    SymCryptModSquare(v6);
    SymCryptModSub(v6, (__int64)v20);
    SymCryptModSub(v6, (__int64)v20);
    v25 = v39;
    SymCryptModElementCopy((__int64)v6, v27, v39 + 32);
    SymCryptModElementCopy((__int64)v6, v28, &v25[*(unsigned int *)(a1 + 36) + 32]);
    v26 = v20;
  }
  return SymCryptModElementCopy((__int64)v6, v26, &v25[2 * *(_DWORD *)(a1 + 36) + 32]);
}
