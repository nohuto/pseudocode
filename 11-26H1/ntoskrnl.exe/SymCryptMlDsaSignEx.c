/*
 * XREFs of SymCryptMlDsaSignEx
 * Callers:
 *     SymCryptMlDsaSelftest
 * Callees:
 *     __security_check_cookie
 *     SymCryptMlDsaExpandMask
 *     SymCryptMlDsaMakeHint
 *     SymCryptMlDsaMatrixVectorMontMul
 *     SymCryptMlDsaPolyElementMulR
 *     SymCryptMlDsaPolyElementNTT
 *     SymCryptMlDsaSampleInBall
 *     SymCryptMlDsaSigEncode
 *     SymCryptMlDsaTemporariesAllocateAndInitialize
 *     SymCryptMlDsaTemporariesFree
 *     SymCryptMlDsaVectorAdd
 *     SymCryptMlDsaVectorEncode
 *     SymCryptMlDsaVectorHighBits
 *     SymCryptMlDsaVectorInfinityNorm
 *     SymCryptMlDsaVectorINTT
 *     SymCryptMlDsaVectorLowBits
 *     SymCryptMlDsaVectorPolyElementMontMul
 *     SymCryptMlDsaVectorSub
 *     SymCryptShake128Append
 *     SymCryptShake256Extract
 *     SymCryptShake256Init
 *     SymCryptShake256Result
 */

__int64 __fastcall SymCryptMlDsaSignEx(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        unsigned __int8 *a6,
        unsigned __int64 a7,
        unsigned __int8 *a8,
        unsigned __int64 a9,
        char a10,
        void *a11)
{
  __int64 v11; // rsi
  __int64 v13; // r13
  int v14; // r14d
  unsigned __int8 v15; // al
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r15
  unsigned int v18; // r13d
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // edx
  unsigned __int8 *v23; // r12
  __int64 v24; // rax
  unsigned __int8 *v25; // rbx
  unsigned __int8 j; // bl
  _BYTE *v27; // rbx
  void *v28; // rdi
  _BYTE *v29; // rbx
  unsigned __int8 *v30; // rbx
  unsigned int v31; // edi
  unsigned int v32; // edx
  unsigned __int8 *v33; // rbx
  _BYTE *v34; // rcx
  unsigned __int8 v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+44h] [rbp-BCh]
  unsigned __int8 *v38; // [rsp+48h] [rbp-B8h]
  __int64 v40; // [rsp+50h] [rbp-B0h]
  unsigned __int8 *v42; // [rsp+58h] [rbp-A8h]
  int v43; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v44; // [rsp+64h] [rbp-9Ch]
  _BYTE *v45; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v47; // [rsp+78h] [rbp-88h]
  unsigned __int64 i; // [rsp+80h] [rbp-80h]
  bool v49; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int8 v50[3]; // [rsp+91h] [rbp-6Fh] BYREF
  unsigned int v51[3]; // [rsp+94h] [rbp-6Ch] BYREF
  _OWORD v52[4]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int8 v53[64]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int8 v54[64]; // [rsp+120h] [rbp+20h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  v13 = a1;
  v14 = *(unsigned __int8 *)(v11 + 24);
  v15 = *(_BYTE *)(v11 + 22);
  v49 = a6 != 0LL;
  v36 = v15;
  v50[0] = a5;
  v16 = 32 * *(_DWORD *)(v11 + 36) * (unsigned int)*(unsigned __int8 *)(v11 + 20);
  v17 = SymCryptMlDsaTemporariesAllocateAndInitialize(
          v11,
          2u,
          3u,
          1u,
          32 * *(_DWORD *)(v11 + 36) * (unsigned int)*(unsigned __int8 *)(v11 + 20));
  if ( v17 )
  {
    v43 = v36 * v14;
    SymCryptShake256Init(v17 + 32);
    if ( (a10 & 1) != 0 )
    {
      v19 = *(_OWORD *)(a2 + 16);
      v52[0] = *(_OWORD *)a2;
      v20 = *(_OWORD *)(a2 + 32);
      v52[1] = v19;
      v21 = *(_OWORD *)(a2 + 48);
      v52[2] = v20;
      v52[3] = v21;
    }
    else
    {
      SymCryptShake128Append(v17 + 32, (unsigned __int8 *)(v13 + 118), 0x40uLL);
      SymCryptShake128Append(v17 + 32, (unsigned __int8 *)&v49, 1uLL);
      SymCryptShake128Append(v17 + 32, v50, 1uLL);
      SymCryptShake128Append(v17 + 32, a4, a5);
      SymCryptShake128Append(v17 + 32, a6, a7);
      SymCryptShake128Append(v17 + 32, (unsigned __int8 *)a2, a3);
      SymCryptShake256Result(v17 + 32, v52);
    }
    SymCryptShake128Append(v17 + 32, (unsigned __int8 *)(v13 + 54), 0x20uLL);
    SymCryptShake128Append(v17 + 32, a8, a9);
    SymCryptShake128Append(v17 + 32, (unsigned __int8 *)v52, 0x40uLL);
    SymCryptShake256Result(v17 + 32, v54);
    LOWORD(v22) = 0;
    v37 = 0;
    v23 = **(unsigned __int8 ***)(v17 + 272);
    v24 = *(_QWORD *)(v17 + 280);
    v25 = *(unsigned __int8 **)v24;
    v45 = *(_BYTE **)(v24 + 16);
    v38 = *(unsigned __int8 **)(v24 + 8);
    v47 = *(unsigned __int8 **)(v17 + 296);
    v42 = *(unsigned __int8 **)v24;
    v44 = 814 * *(unsigned __int8 *)(v11 + 21);
    if ( v44 )
    {
      for ( i = (unsigned int)v16; ; v16 = i )
      {
        SymCryptMlDsaExpandMask(v11, v17 + 32, v54, 0x40uLL, v22, v25);
        SymCryptMlDsaMatrixVectorMontMul(*(unsigned __int8 **)(v13 + 184), (__int64)v25, v23, **(_QWORD **)(v17 + 288));
        for ( j = 0; j < *v23; ++j )
        {
          SymCryptMlDsaPolyElementMulR((__int64)&v23[((unsigned __int64)j << 10) | 8]);
        }
        SymCryptMlDsaVectorINTT(v23);
        v27 = *(_BYTE **)(*(_QWORD *)(v17 + 272) + 8LL);
        SymCryptMlDsaVectorHighBits(v11, v23, (__int64)v27);
        SymCryptMlDsaVectorEncode(v27, *(_DWORD *)(v11 + 36), 0, (__int64)v47);
        SymCryptShake128Append(v17 + 32, (unsigned __int8 *)v52, 0x40uLL);
        SymCryptShake128Append(v17 + 32, v47, v16);
        SymCryptShake256Extract(v17 + 32, v53, *(unsigned int *)(v11 + 40), 1);
        v28 = **(void ***)(v17 + 288);
        v40 = (__int64)v28;
        v18 = SymCryptMlDsaSampleInBall(v11, v53, *(unsigned int *)(v11 + 40), v28);
        if ( v18 )
        {
          break;
        }
        SymCryptMlDsaPolyElementNTT((__int64)v28);
        SymCryptMlDsaPolyElementMulR((__int64)v28);
        v29 = *(_BYTE **)(*(_QWORD *)(v17 + 272) + 8LL);
        SymCryptMlDsaVectorPolyElementMontMul(*(_BYTE **)(a1 + 200), (__int64)v28, (__int64)v45);
        SymCryptMlDsaVectorPolyElementMontMul(*(_BYTE **)(a1 + 208), (__int64)v28, (__int64)v29);
        SymCryptMlDsaVectorINTT(v45);
        SymCryptMlDsaVectorINTT(v29);
        SymCryptMlDsaVectorINTT(v42);
        SymCryptMlDsaVectorAdd(v42, (__int64)v45, (__int64)v38);
        SymCryptMlDsaVectorSub(v23, (__int64)v29, (__int64)v23);
        v30 = *(unsigned __int8 **)(*(_QWORD *)(v17 + 272) + 8LL);
        SymCryptMlDsaVectorLowBits(v11, v23, (__int64)v30);
        v31 = SymCryptMlDsaVectorInfinityNorm(v38);
        v32 = SymCryptMlDsaVectorInfinityNorm(v30);
        if ( v31 < (1 << *(_BYTE *)(v11 + 26)) - v43 && v32 < *(_DWORD *)(v11 + 32) - v43 )
        {
          v33 = *(unsigned __int8 **)(*(_QWORD *)(v17 + 272) + 8LL);
          SymCryptMlDsaVectorPolyElementMontMul(*(_BYTE **)(a1 + 216), v40, (__int64)v33);
          SymCryptMlDsaVectorINTT(v33);
          if ( (unsigned int)SymCryptMlDsaVectorInfinityNorm(v33) < *(_DWORD *)(v11 + 32) )
          {
            SymCryptMlDsaVectorAdd(v33, (__int64)v23, (__int64)v33);
            v51[0] = 0;
            SymCryptMlDsaMakeHint(v11, v23, v33, v33, v51);
            if ( v51[0] <= *(unsigned __int8 *)(v11 + 25) )
            {
              v34 = *(_BYTE **)(*(_QWORD *)(v17 + 272) + 8LL);
              if ( !v34 )
              {
                goto LABEL_19;
              }
              SymCryptMlDsaSigEncode(v11, v53, *(unsigned int *)(v11 + 40), v38, v34, a11);
              break;
            }
          }
        }
        HIWORD(v22) = HIWORD(v37);
        LOWORD(v22) = *(unsigned __int8 *)(v11 + 21) + (_WORD)v37;
        v37 = v22;
        if ( (unsigned __int16)v22 >= v44 )
        {
          goto LABEL_19;
        }
        v13 = a1;
        v25 = v42;
      }
    }
    else
    {
LABEL_19:
      v18 = 32776;
    }
    SymCryptMlDsaTemporariesFree((unsigned int *)v17);
  }
  else
  {
    return 32783;
  }
  return v18;
}
