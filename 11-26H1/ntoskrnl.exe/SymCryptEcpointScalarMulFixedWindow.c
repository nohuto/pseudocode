/*
 * XREFs of SymCryptEcpointScalarMulFixedWindow
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptEcpointAdd
 *     SymCryptEcpointAddDiffNonZero
 *     SymCryptEcpointCopy
 *     SymCryptEcpointCreate
 *     SymCryptEcpointDouble
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointMaskedCopy
 *     SymCryptEcpointNegate
 *     SymCryptEcpointSetZero
 *     SymCryptFixedWindowRecoding
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntGetBit
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntMaskedCopy
 *     SymCryptIntSubSameSize
 *     SymCryptModElementCreate
 *     SymCryptPrecomputation
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptEcpointScalarMulFixedWindow(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        int a4,
        _BYTE *a5,
        __int64 a6,
        __int64 a7)
{
  int v7; // edi
  unsigned int v10; // r13d
  int v12; // r15d
  unsigned __int64 v13; // r8
  unsigned int v15; // r12d
  __int64 v16; // rdi
  _BYTE *i; // rbx
  _BYTE *v18; // rax
  __m128i *v19; // rax
  _BYTE *v20; // rbx
  __m128i *v21; // r14
  __m128i *v22; // rax
  _DWORD *v23; // rbx
  __m128i *v24; // rax
  _DWORD *v25; // rbx
  __m128i *v26; // rsi
  const __m128i *v27; // rax
  __int64 v28; // rcx
  const __m128i *v29; // rdi
  unsigned __int64 v30; // r15
  __int64 v31; // r12
  __int64 v32; // rax
  __int64 j; // rbx
  __m128i *v34; // rdi
  int v35; // ebx
  __int64 v36; // rsi
  int v37; // edi
  unsigned int k; // ebx
  bool v39; // zf
  __int64 v40; // rbx
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  unsigned int v43; // [rsp+40h] [rbp-2B8h]
  int v44; // [rsp+40h] [rbp-2B8h]
  unsigned int v45; // [rsp+44h] [rbp-2B4h]
  int v46; // [rsp+48h] [rbp-2B0h]
  int v47; // [rsp+4Ch] [rbp-2ACh]
  _DWORD *v48; // [rsp+50h] [rbp-2A8h]
  __int64 v49; // [rsp+58h] [rbp-2A0h]
  __m128i *v50; // [rsp+58h] [rbp-2A0h]
  int v51; // [rsp+60h] [rbp-298h]
  char v52; // [rsp+64h] [rbp-294h]
  _BYTE *v53; // [rsp+68h] [rbp-290h]
  __m128i *v54; // [rsp+70h] [rbp-288h]
  unsigned int *v55; // [rsp+78h] [rbp-280h]
  unsigned int v57; // [rsp+80h] [rbp-278h]
  unsigned __int64 v59; // [rsp+90h] [rbp-268h]
  unsigned __int64 v60; // [rsp+98h] [rbp-260h]
  __int64 v61[64]; // [rsp+B0h] [rbp-248h] BYREF

  v7 = *(_DWORD *)(a1 + 88);
  v10 = *(_DWORD *)(a1 + 92);
  v12 = *(_DWORD *)(a1 + 24);
  v53 = a3;
  v49 = *(_QWORD *)(a1 + 616);
  v52 = a4;
  v47 = v7;
  memset_0(v61, 0, sizeof(v61));
  v43 = SymCryptSizeofEcpointFromCurve(a1);
  v13 = (unsigned int)SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 28));
  if ( (a4 & 0xFFFFFFDF) != 0 )
  {
    return 32782LL;
  }
  v59 = v13;
  v46 = v7 - 1;
  v15 = (v7 + v12 - 2) / (unsigned int)(v7 - 1);
  v45 = v15;
  v51 = v15 + 1;
  if ( !a3 )
  {
    v53 = *(_BYTE **)(a1 + 648);
  }
  SymCryptModElementCreate(a6, *(unsigned int *)(a1 + 36), v49);
  v16 = 0LL;
  for ( i = (_BYTE *)(*(unsigned int *)(a1 + 36) + a6); (unsigned int)v16 < v10; v16 = (unsigned int)(v16 + 1) )
  {
    if ( a3 )
    {
      v18 = SymCryptEcpointCreate(i, v43, a1);
      i += v43;
    }
    else
    {
      v18 = *(_BYTE **)(a1 + 8 * v16 + 104);
    }
    v61[v16] = (__int64)v18;
  }
  v19 = (__m128i *)SymCryptEcpointCreate(i, v43, a1);
  v20 = &i[v43];
  v50 = v19;
  v21 = v19;
  v22 = (__m128i *)SymCryptEcpointCreate(v20, v43, a1);
  v23 = &v20[v43];
  v54 = v22;
  v24 = (__m128i *)SymCryptIntCreate(v23, v59, *(_DWORD *)(a1 + 28));
  v25 = (_DWORD *)((char *)v23 + v59);
  v26 = v24;
  v27 = (const __m128i *)SymCryptIntCreate(v25, v59, *(_DWORD *)(a1 + 28));
  v28 = v15 + 1;
  v29 = v27;
  v48 = (_DWORD *)((char *)v25 + v59);
  v55 = (_DWORD *)((char *)&v25[v28] + v59);
  v30 = ((unsigned __int64)&v25[2 * v28 + 7] + v59 + 3) & 0xFFFFFFFFFFFFFFE0uLL;
  v60 = v30;
  v31 = a7
      - (*(unsigned int *)(a1 + 36)
       + v43 * (unsigned __int64)(v10 + 2)
       + ((4LL * (2 * v15 + 2) + 28) & 0xFFFFFFFFFFFFFFE0uLL)
       + 2 * v59);
  SymCryptIntCopy(a2, (__int64)v26);
  LODWORD(v25) = SymCryptIntIsEqualUint32((__int64)v26, 0);
  v44 = (unsigned int)v25 | SymCryptEcpointIsZero(a1, (__int64)v53, v30, v31);
  v57 = ~((unsigned __int64)-(__int64)(unsigned int)SymCryptIntGetBit((__int64)v26, 0) >> 32);
  v32 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 624));
  SymCryptIntSubSameSize(v32, (__int64)v26, (__int64)v29);
  SymCryptIntMaskedCopy(v29, v26, v57);
  SymCryptFixedWindowRecoding(v47, v26, v29, (__int64)v48, (__int64)v55, v51);
  if ( a3 )
  {
    SymCryptEcpointCopy(a1, v53, (_BYTE *)v61[0]);
    SymCryptPrecomputation(a1, v10, v61, (__int64)v21, v30, v31);
  }
  for ( j = 0LL; (unsigned int)j < v10; j = (unsigned int)(j + 1) )
  {
    SymCryptEcpointMaskedCopy(
      a1,
      (const __m128i *)v61[j],
      v21,
      ~((unsigned __int64)-(__int64)(v48[v45] ^ (unsigned int)j) >> 32));
  }
  v34 = v54;
  v35 = v46;
  v36 = v45 - 1;
  if ( v45 != 1 )
  {
    do
    {
      if ( v35 )
      {
        v37 = v35;
        do
        {
          SymCryptEcpointDouble(a1, (__int64)v21, (__int64)v21, 0LL, v30, v31);
          --v37;
        }
        while ( v37 );
        v34 = v54;
      }
      if ( v10 )
      {
        for ( k = 0; k < v10; ++k )
        {
          SymCryptEcpointMaskedCopy(
            a1,
            (const __m128i *)v61[k],
            v34,
            ~((unsigned __int64)-(__int64)(v48[v36] ^ k) >> 32));
        }
        v21 = v50;
        v30 = v60;
        v35 = v46;
      }
      SymCryptEcpointNegate(a1, (__int64)v34, v55[v36], v30, v31);
      SymCryptEcpointAddDiffNonZero(a1, (__int64)v21, (__int64)v34, (__int64)v21, v30, v31);
      v39 = (_DWORD)v36 == 1;
      v36 = (unsigned int)(v36 - 1);
    }
    while ( !v39 );
  }
  for ( ; v35; --v35 )
  {
    SymCryptEcpointDouble(a1, (__int64)v21, (__int64)v21, 0LL, v30, v31);
  }
  v40 = 0LL;
  if ( v10 )
  {
    do
    {
      SymCryptEcpointMaskedCopy(
        a1,
        (const __m128i *)v61[v40],
        v34,
        ~((unsigned __int64)-(__int64)(*v48 ^ (unsigned int)v40) >> 32));
      v40 = (unsigned int)(v40 + 1);
    }
    while ( (unsigned int)v40 < v10 );
    v21 = v50;
  }
  SymCryptEcpointNegate(a1, (__int64)v34, *v55, v30, v31);
  SymCryptEcpointAdd(a1, (__int64)v21, (__int64)v34, (__int64)v21, 0, v30, v31);
  SymCryptEcpointNegate(a1, (__int64)v21, v57, v30, v31);
  if ( *(_DWORD *)(a1 + 64) && (v52 & 0x20) != 0 )
  {
    v41 = 0;
    do
    {
      SymCryptEcpointDouble(a1, (__int64)v21, (__int64)v21, 0LL, v30, v31);
      ++v41;
    }
    while ( v41 < *(_DWORD *)(a1 + 64) );
  }
  v42 = v44 | SymCryptEcpointIsZero(a1, (__int64)v21, v30, v31);
  SymCryptEcpointSetZero(a1, (__int64)v34, v30, v31);
  SymCryptEcpointMaskedCopy(a1, v34, v21, v42);
  SymCryptEcpointCopy(a1, v21, a5);
  return 0LL;
}
