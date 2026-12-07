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
  _DWORD *v6; // rdi
  __int64 v11; // r12
  _BYTE *v13; // rdx
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r13
  __int64 v22; // r14
  __int64 v23; // rbx
  const void *v24; // r13
  const void *v25; // r12
  bool v26; // zf
  void *v27; // rbx
  _BYTE *v28; // rsi
  const void *v29; // rdx
  const void *v30; // [rsp+30h] [rbp-79h] BYREF
  const void *v31; // [rsp+38h] [rbp-71h]
  const void *v32; // [rsp+40h] [rbp-69h]
  const void *v33; // [rsp+48h] [rbp-61h]
  void *v34; // [rsp+50h] [rbp-59h]
  __int64 v35; // [rsp+58h] [rbp-51h]
  __int64 v36; // [rsp+60h] [rbp-49h]
  __int64 v37; // [rsp+68h] [rbp-41h]
  __int64 v38; // [rsp+70h] [rbp-39h]
  __int64 v39; // [rsp+78h] [rbp-31h]
  _BYTE *v40; // [rsp+80h] [rbp-29h]
  __int64 v41; // [rsp+88h] [rbp-21h]
  _BYTE *v42; // [rsp+90h] [rbp-19h]
  _BYTE *v43; // [rsp+98h] [rbp-11h]
  __int64 v44; // [rsp+A0h] [rbp-9h]

  v6 = *(_DWORD **)(a1 + 616);
  LODWORD(v38) = *(_DWORD *)(a1 + 36);
  v42 = a4;
  v39 = (unsigned int)(2 * v38);
  v11 = (__int64)&a2[v39 + 32];
  v41 = v11;
  memset_0(&v30, 0, 0x40uLL);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, v11) )
  {
    v13 = a3;
    return SymCryptEcpointCopy(a1, v13, a4);
  }
  v15 = (__int64)&a3[v39 + 32];
  v39 = v15;
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, v15) )
  {
    v13 = a2;
    return SymCryptEcpointCopy(a1, v13, a4);
  }
  v40 = a2 + 32;
  v16 = (unsigned int)v38 + 32LL;
  v17 = (__int64)&a2[v16];
  v18 = (__int64)&a3[v16];
  v38 = v17;
  v43 = a3 + 32;
  v19 = 0LL;
  v44 = v18;
  do
  {
    *(&v30 + v19++) = (const void *)SymCryptModElementCreate(a5, *(unsigned int *)(a1 + 36), (__int64)v6);
    v20 = *(unsigned int *)(a1 + 36);
    a5 += v20;
  }
  while ( v19 != 8 );
  v21 = v41;
  v22 = a6 - (unsigned int)(8 * v20);
  SymCryptModSquare(v6, v41, (__int64)v30, a5, v22);
  v23 = (__int64)v31;
  SymCryptModMul(v6, v21, (__int64)v30, (__int64)v31, a5, v22);
  SymCryptModSquare(v6, v15, v36, a5, v22);
  v24 = v32;
  SymCryptModMul(v6, (__int64)v40, v36, (__int64)v32, a5, v22);
  v25 = v33;
  SymCryptModMul(v6, (__int64)v43, (__int64)v30, (__int64)v33, a5, v22);
  SymCryptModSub(v6, (__int64)v25, (__int64)v24, v35, a5, v22);
  SymCryptModMul(v6, v44, v23, v37, a5, v22);
  SymCryptModMul(v6, v39, v36, v23, a5, v22);
  SymCryptModMul(v6, v38, v23, v23, a5, v22);
  SymCryptModSub(v6, v37, v23, v37, a5, v22);
  LODWORD(v23) = SymCryptModElementIsZero((__int64)v6, v37);
  v26 = ((unsigned int)v23 & (unsigned int)SymCryptModElementIsZero((__int64)v6, v35)) == 0;
  v27 = v34;
  if ( v26 )
  {
    SymCryptModAdd(v6, v41, v39, (__int64)v34, a5, v22);
    SymCryptModSquare(v6, (__int64)v27, (__int64)v27, a5, v22);
    SymCryptModSub(v6, (__int64)v27, (__int64)v30, (__int64)v27, a5, v22);
    SymCryptModSub(v6, (__int64)v27, v36, (__int64)v27, a5, v22);
    SymCryptModMul(v6, (__int64)v27, v35, (__int64)v27, a5, v22);
    SymCryptModAdd(v6, v37, v37, v37, a5, v22);
    SymCryptModAdd(v6, v35, v35, (__int64)v25, a5, v22);
    SymCryptModSquare(v6, (__int64)v25, (__int64)v25, a5, v22);
    SymCryptModMul(v6, (__int64)v25, v35, v35, a5, v22);
    SymCryptModMul(v6, (__int64)v24, (__int64)v25, (__int64)v25, a5, v22);
    SymCryptModSquare(v6, v37, (__int64)v24, a5, v22);
    SymCryptModSub(v6, (__int64)v24, v35, (__int64)v24, a5, v22);
    SymCryptModSub(v6, (__int64)v24, (__int64)v25, (__int64)v24, a5, v22);
    SymCryptModSub(v6, (__int64)v24, (__int64)v25, (__int64)v24, a5, v22);
    SymCryptModSub(v6, (__int64)v25, (__int64)v24, (__int64)v25, a5, v22);
    SymCryptModMul(v6, (__int64)v25, v37, (__int64)v25, a5, v22);
    SymCryptModMul(v6, (__int64)v31, v35, v36, a5, v22);
    SymCryptModAdd(v6, v36, v36, v36, a5, v22);
    SymCryptModSub(v6, (__int64)v25, v36, (__int64)v25, a5, v22);
    v28 = v42;
    SymCryptModElementCopy((__int64)v6, v24, v42 + 32);
    SymCryptModElementCopy((__int64)v6, v25, &v28[*(unsigned int *)(a1 + 36) + 32]);
    v29 = v27;
  }
  else
  {
    SymCryptModElementCopy((__int64)v6, v30, v34);
    SymCryptModSquare(v6, (__int64)v40, (__int64)v30, a5, v22);
    SymCryptModSquare(v6, v38, (__int64)v25, a5, v22);
    SymCryptModSquare(v6, (__int64)v25, v35, a5, v22);
    SymCryptModAdd(v6, (__int64)v40, (__int64)v25, (__int64)v31, a5, v22);
    SymCryptModSquare(v6, (__int64)v31, (__int64)v31, a5, v22);
    SymCryptModSub(v6, (__int64)v31, (__int64)v30, (__int64)v31, a5, v22);
    SymCryptModSub(v6, (__int64)v31, v35, (__int64)v31, a5, v22);
    SymCryptModAdd(v6, (__int64)v31, (__int64)v31, (__int64)v31, a5, v22);
    SymCryptModSquare(v6, (__int64)v27, (__int64)v24, a5, v22);
    SymCryptModMul(v6, (__int64)v24, *(_QWORD *)(a1 + 632), (__int64)v24, a5, v22);
    SymCryptModAdd(v6, (__int64)v24, (__int64)v30, (__int64)v24, a5, v22);
    SymCryptModAdd(v6, (__int64)v30, (__int64)v30, (__int64)v30, a5, v22);
    SymCryptModAdd(v6, (__int64)v24, (__int64)v30, (__int64)v24, a5, v22);
    SymCryptModSquare(v6, (__int64)v24, (__int64)v30, a5, v22);
    SymCryptModSub(v6, (__int64)v30, (__int64)v31, (__int64)v30, a5, v22);
    SymCryptModSub(v6, (__int64)v30, (__int64)v31, (__int64)v30, a5, v22);
    SymCryptModSub(v6, (__int64)v31, (__int64)v30, (__int64)v31, a5, v22);
    SymCryptModMul(v6, (__int64)v24, (__int64)v31, (__int64)v31, a5, v22);
    SymCryptModAdd(v6, v35, v35, v35, a5, v22);
    SymCryptModAdd(v6, v35, v35, v35, a5, v22);
    SymCryptModAdd(v6, v35, v35, v35, a5, v22);
    SymCryptModSub(v6, (__int64)v31, v35, (__int64)v31, a5, v22);
    SymCryptModAdd(v6, v38, v41, (__int64)v24, a5, v22);
    SymCryptModSquare(v6, (__int64)v24, (__int64)v24, a5, v22);
    SymCryptModSub(v6, (__int64)v24, (__int64)v25, (__int64)v24, a5, v22);
    SymCryptModSub(v6, (__int64)v24, (__int64)v27, (__int64)v24, a5, v22);
    v28 = v42;
    SymCryptModElementCopy((__int64)v6, v30, v42 + 32);
    SymCryptModElementCopy((__int64)v6, v31, &v28[*(unsigned int *)(a1 + 36) + 32]);
    v29 = v24;
  }
  return SymCryptModElementCopy((__int64)v6, v29, &v28[2 * *(_DWORD *)(a1 + 36) + 32]);
}
