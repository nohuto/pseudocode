/*
 * XREFs of SymCryptEcpointMultiScalarMulWnafWithInterleaving
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptEcpointAdd
 *     SymCryptEcpointCopy
 *     SymCryptEcpointCreate
 *     SymCryptEcpointDouble
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointNegate
 *     SymCryptEcpointSetZero
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntIsEqualUint32
 *     SymCryptPrecomputation
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptWidthNafRecoding
 */

__int64 __fastcall SymCryptEcpointMultiScalarMulWnafWithInterleaving(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        _BYTE *a6,
        _BYTE *a7,
        __int64 a8)
{
  unsigned int v9; // esi
  int v11; // r13d
  __int64 v12; // r14
  __int64 v15; // r15
  unsigned __int64 v16; // rcx
  unsigned int v18; // r15d
  __int64 v19; // rbx
  _BYTE *v20; // rax
  _BYTE *v21; // rax
  _BYTE *v22; // rbp
  _BYTE *v23; // rsi
  _DWORD *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rbp
  __int64 v27; // rcx
  unsigned __int64 v28; // rbp
  __int64 v29; // r15
  __int64 i; // r14
  int IsZero; // ebx
  int v32; // ebx
  __int64 *v33; // rbx
  __int64 j; // rbx
  __int64 v35; // r15
  unsigned int v36; // ebx
  char v37; // [rsp+40h] [rbp-2C8h]
  int v38; // [rsp+44h] [rbp-2C4h]
  unsigned int v39; // [rsp+48h] [rbp-2C0h]
  unsigned int v40; // [rsp+4Ch] [rbp-2BCh]
  char *v41; // [rsp+58h] [rbp-2B0h]
  int v42; // [rsp+60h] [rbp-2A8h]
  __int64 v43; // [rsp+68h] [rbp-2A0h]
  __int64 v44; // [rsp+70h] [rbp-298h]
  _BYTE *v45; // [rsp+78h] [rbp-290h]
  unsigned __int64 v46; // [rsp+80h] [rbp-288h]
  _DWORD *v49; // [rsp+98h] [rbp-270h]
  __int64 v50; // [rsp+A8h] [rbp-260h]
  _QWORD v51[64]; // [rsp+B0h] [rbp-258h] BYREF

  v9 = *(_DWORD *)(a1 + 92);
  v11 = *(_DWORD *)(a1 + 24);
  v12 = a8;
  v42 = *(_DWORD *)(a1 + 88);
  v40 = v9;
  v50 = 0LL;
  memset_0(v51, 0, sizeof(v51));
  v15 = (unsigned int)SymCryptSizeofEcpointFromCurve(a1);
  v16 = (unsigned int)SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 28));
  if ( (a5 & 0xFFFFFFDE) != 0 )
  {
    return 32782LL;
  }
  if ( a4 > 2 )
  {
    return 32779LL;
  }
  v37 = 0;
  if ( !*a3 )
  {
    *a3 = *(_QWORD *)(a1 + 648);
    v37 = 1;
  }
  if ( (a5 & 1) == 0 )
  {
    return 32779LL;
  }
  v43 = v15;
  v39 = v11 + 1;
  v18 = v9 * a4;
  v19 = 0LL;
  v38 = -1;
  v46 = v16;
  if ( v9 * a4 )
  {
    do
    {
      if ( (unsigned int)v19 < v9 && v37 )
      {
        v20 = *(_BYTE **)(a1 + 8 * v19 + 104);
      }
      else
      {
        v20 = SymCryptEcpointCreate(a7, v43, a1);
        a7 += v43;
      }
      v51[v19] = v20;
      v19 = (unsigned int)(v19 + 1);
    }
    while ( (unsigned int)v19 < v18 );
    v12 = a8;
  }
  v21 = SymCryptEcpointCreate(a7, v43, a1);
  v22 = &a7[v43];
  v23 = v21;
  v45 = SymCryptEcpointCreate(v22, v43, a1);
  v24 = &v22[v43 + v46];
  v49 = SymCryptIntCreate(&v22[v43], v46, *(_DWORD *)(a1 + 28));
  SymCryptIntCreate(v24, v46, *(_DWORD *)(a1 + 28));
  v25 = v39 * a4;
  v41 = (char *)v24 + v46;
  v44 = (__int64)&v24[v25] + v46;
  v26 = (__int64)&v24[2 * v25 + 7] + v46 + 3;
  v27 = v43 * (v18 + 2);
  v28 = v26 & 0xFFFFFFFFFFFFFFE0uLL;
  v29 = 0LL;
  for ( i = v12 - (v27 + ((4LL * a4 * (2 * v11 + 2) + 28) & 0xFFFFFFFFFFFFFFE0uLL) + 2 * v46);
        (unsigned int)v29 < a4;
        v29 = (unsigned int)(v29 + 1) )
  {
    IsZero = SymCryptEcpointIsZero(a1, a3[v29], v28, i);
    v32 = SymCryptIntIsEqualUint32(*(_QWORD *)(a2 + 8 * v29), 0) | IsZero;
    v38 &= v32;
    *((_DWORD *)&v51[-1] + v29) = v32;
    if ( !v32 )
    {
      SymCryptIntCopy(*(_QWORD *)(a2 + 8 * v29), (__int64)v49);
      SymCryptWidthNafRecoding(
        v42,
        (__int64)v49,
        (__int64)&v41[4 * (unsigned int)v29 * v39],
        v44 + 4LL * (unsigned int)v29 * v39,
        v39);
      if ( (_DWORD)v29 || !v37 )
      {
        v33 = &v51[(unsigned int)v29 * v40];
        SymCryptEcpointCopy(a1, (_BYTE *)a3[v29], (_BYTE *)*v33);
        SymCryptPrecomputation(a1, v40, v33, (__int64)v23, v28, i);
      }
    }
  }
  SymCryptEcpointSetZero(a1, (__int64)v23, v28, i);
  if ( !v38 )
  {
    while ( v11 > -1 )
    {
      SymCryptEcpointDouble(a1, (__int64)v23, (__int64)v23, 0LL, v28, i);
      for ( j = 0LL; (unsigned int)j < a4; j = (unsigned int)(j + 1) )
      {
        if ( !*((_DWORD *)&v51[-1] + j) )
        {
          v35 = v11 + (unsigned int)j * v39;
          if ( *(_DWORD *)(v44 + 4 * v35) )
          {
            SymCryptEcpointCopy(a1, (_BYTE *)v51[(unsigned int)j * v40 + (*(_DWORD *)&v41[4 * v35] >> 1)], v45);
            if ( *(_DWORD *)(v44 + 4 * v35) == -1 )
            {
              SymCryptEcpointNegate(a1, (__int64)v45, 0xFFFFFFFFLL, v28, i);
            }
            SymCryptEcpointAdd(a1, (__int64)v23, (__int64)v45, (__int64)v23, 1, v28, i);
          }
        }
      }
      --v11;
    }
  }
  if ( *(_DWORD *)(a1 + 64) && (a5 & 0x20) != 0 )
  {
    v36 = 0;
    do
    {
      SymCryptEcpointDouble(a1, (__int64)v23, (__int64)v23, 0LL, v28, i);
      ++v36;
    }
    while ( v36 < *(_DWORD *)(a1 + 64) );
  }
  if ( (unsigned int)SymCryptEcpointIsZero(a1, (__int64)v23, v28, i) )
  {
    SymCryptEcpointSetZero(a1, (__int64)v23, v28, i);
  }
  SymCryptEcpointCopy(a1, v23, a6);
  return 0LL;
}
