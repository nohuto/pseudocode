/*
 * XREFs of SymCryptMlDsaVerifyEx
 * Callers:
 *     SymCryptMlDsaVerify
 * Callees:
 *     __security_check_cookie
 *     SymCryptEqual
 *     SymCryptMlDsaMatrixVectorMontMul
 *     SymCryptMlDsaMontMul
 *     SymCryptMlDsaPolyElementMulR
 *     SymCryptMlDsaPolyElementNTT
 *     SymCryptMlDsaSampleInBall
 *     SymCryptMlDsaSigDecode
 *     SymCryptMlDsaTemporariesAllocateAndInitialize
 *     SymCryptMlDsaTemporariesFree
 *     SymCryptMlDsaUseHint
 *     SymCryptMlDsaVectorEncode
 *     SymCryptMlDsaVectorInfinityNorm
 *     SymCryptMlDsaVectorINTT
 *     SymCryptMlDsaVectorNTT
 *     SymCryptMlDsaVectorPolyElementMontMul
 *     SymCryptMlDsaVectorSub
 *     SymCryptShake128Append
 *     SymCryptShake256Extract
 *     SymCryptShake256Init
 *     SymCryptShake256Result
 */

__int64 __fastcall SymCryptMlDsaVerifyEx(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        unsigned __int8 *a6,
        unsigned __int64 a7,
        const void *a8,
        __int64 a9,
        char a10)
{
  __int64 v10; // r14
  __int64 v11; // rdi
  unsigned __int8 v12; // al
  int v13; // r15d
  unsigned int v14; // r12d
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r13
  unsigned int v17; // ebx
  __int64 v18; // rax
  _BYTE *v19; // rdx
  unsigned __int8 *v20; // rsi
  __int64 v21; // rax
  unsigned __int8 i; // r15
  __int64 v23; // r15
  unsigned __int8 *v24; // rcx
  unsigned __int8 v25; // si
  unsigned __int64 v26; // rax
  __int64 v27; // r15
  unsigned __int8 *v28; // r12
  _BYTE *v29; // r13
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  bool v33; // al
  int v34; // ecx
  unsigned __int8 v36; // [rsp+40h] [rbp-C0h]
  unsigned int v37; // [rsp+44h] [rbp-BCh]
  _BYTE *v39; // [rsp+50h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-A8h]
  void *v41; // [rsp+60h] [rbp-A0h]
  _BYTE *v42; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v43; // [rsp+70h] [rbp-90h]
  unsigned __int64 v45; // [rsp+80h] [rbp-80h]
  _BYTE *v46; // [rsp+88h] [rbp-78h]
  _BYTE *v47; // [rsp+90h] [rbp-70h]
  bool v50; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int8 v51[15]; // [rsp+B1h] [rbp-4Fh] BYREF
  _OWORD v52[4]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int8 v53[64]; // [rsp+100h] [rbp+0h] BYREF
  char v54[64]; // [rsp+140h] [rbp+40h] BYREF
  char v55; // [rsp+228h] [rbp+128h]

  v10 = a2;
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_BYTE *)(v11 + 22);
  v13 = *(unsigned __int8 *)(v11 + 24);
  v50 = a6 != 0LL;
  v36 = v12;
  v51[0] = a5;
  v14 = 32 * *(_DWORD *)(v11 + 36) * *(unsigned __int8 *)(v11 + 20);
  v37 = v14;
  v15 = SymCryptMlDsaTemporariesAllocateAndInitialize(v11, 4u, 1u, 2u, v14);
  v45 = v15;
  v16 = v15;
  if ( v15 )
  {
    v18 = *(_QWORD *)(v15 + 272);
    v19 = *(_BYTE **)(v18 + 24);
    v42 = *(_BYTE **)(v18 + 8);
    v39 = *(_BYTE **)(v18 + 16);
    v47 = *(_BYTE **)v18;
    v20 = **(unsigned __int8 ***)(v16 + 280);
    v21 = *(_QWORD *)(v16 + 288);
    v46 = v19;
    v40 = *(_QWORD *)(v21 + 8);
    v43 = *(unsigned __int8 **)(v16 + 296);
    v41 = *(void **)v21;
    v17 = SymCryptMlDsaSigDecode(v11, a8, a9, v53, *(unsigned int *)(v11 + 40), v20, v47);
    if ( !v17 )
    {
      if ( (unsigned int)SymCryptMlDsaVectorInfinityNorm(v20) < (1 << *(_BYTE *)(v11 + 26)) - (unsigned int)v36 * v13 )
      {
        v17 = SymCryptMlDsaSampleInBall(v11, v53, *(unsigned int *)(v11 + 40), v41);
        if ( !v17 )
        {
          v55 = a10 & 1;
          SymCryptMlDsaVectorNTT(v20);
          for ( i = 0; i < *v20; ++i )
          {
            SymCryptMlDsaPolyElementMulR((__int64)&v20[((unsigned __int64)i << 10) | 8]);
          }
          v23 = a1;
          SymCryptMlDsaMatrixVectorMontMul(*(unsigned __int8 **)(a1 + 184), (__int64)v20, v42, v40);
          v24 = *(unsigned __int8 **)(a1 + 192);
          if ( *v24 )
          {
            v25 = 0;
            do
            {
              v26 = (unsigned __int64)v25 << 10;
              v27 = 0LL;
              v28 = &v24[v26];
              v29 = &v39[v26];
              do
              {
                *(_DWORD *)&v29[4 * v27 + 8] = SymCryptMlDsaMontMul(*(_DWORD *)&v28[4 * v27 + 8], 0x404FFDu);
                ++v27;
              }
              while ( v27 != 256 );
              ++v25;
              v24 = *(unsigned __int8 **)(a1 + 192);
            }
            while ( v25 < *v24 );
            v10 = a2;
            v16 = v45;
            v14 = v37;
            v23 = a1;
          }
          SymCryptMlDsaPolyElementNTT((__int64)v41);
          SymCryptMlDsaPolyElementMulR((__int64)v41);
          SymCryptMlDsaVectorPolyElementMontMul(v39, (__int64)v41, (__int64)v39);
          SymCryptMlDsaVectorSub(v42, (__int64)v39, (__int64)v46);
          SymCryptMlDsaVectorINTT(v46);
          SymCryptMlDsaUseHint(v11, v47, (__int64)v46);
          SymCryptMlDsaVectorEncode(v46, *(_DWORD *)(v11 + 36), 0, (__int64)v43);
          SymCryptShake256Init(v16 + 32);
          if ( v55 )
          {
            v30 = *(_OWORD *)(v10 + 16);
            v52[0] = *(_OWORD *)v10;
            v31 = *(_OWORD *)(v10 + 32);
            v52[1] = v30;
            v32 = *(_OWORD *)(v10 + 48);
            v52[2] = v31;
            v52[3] = v32;
          }
          else
          {
            SymCryptShake128Append(v16 + 32, (unsigned __int8 *)(v23 + 118), 0x40uLL);
            SymCryptShake128Append(v16 + 32, (unsigned __int8 *)&v50, 1uLL);
            SymCryptShake128Append(v16 + 32, v51, 1uLL);
            SymCryptShake128Append(v16 + 32, a4, a5);
            SymCryptShake128Append(v16 + 32, a6, a7);
            SymCryptShake128Append(v16 + 32, (unsigned __int8 *)v10, a3);
            SymCryptShake256Result(v16 + 32, v52);
          }
          SymCryptShake128Append(v16 + 32, (unsigned __int8 *)v52, 0x40uLL);
          SymCryptShake128Append(v16 + 32, v43, v14);
          SymCryptShake256Extract(v16 + 32, v54, *(unsigned int *)(v11 + 40), 1);
          v33 = SymCryptEqual(v54, (char *)v53, *(unsigned int *)(v11 + 40));
          v34 = 0;
          if ( !v33 )
          {
            v34 = 32784;
          }
          v17 = v34;
        }
      }
      else
      {
        v17 = 32784;
      }
    }
    SymCryptMlDsaTemporariesFree((unsigned int *)v16);
  }
  else
  {
    return 32783;
  }
  return v17;
}
