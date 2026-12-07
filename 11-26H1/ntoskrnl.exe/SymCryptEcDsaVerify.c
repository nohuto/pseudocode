/*
 * XREFs of SymCryptEcDsaVerify
 * Callers:
 *     HashpVerifyEcdsaSignature
 *     SymCryptEcDsaSelftest
 * Callees:
 *     __security_check_cookie
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDigitsFromBits
 *     SymCryptEcDsaTruncateHash
 *     SymCryptEcpointCreate
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointMultiScalarMul
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptIntToModElement
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModElementIsZero
 *     SymCryptModElementToInt
 *     SymCryptModInv
 *     SymCryptModMul
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcDsaVerify(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        int a6,
        int a7)
{
  _QWORD *v7; // rbp
  unsigned __int64 v8; // rdx
  bool v9; // zf
  __int64 v10; // rsi
  unsigned int v11; // edi
  int v12; // r13d
  unsigned __int64 v13; // rbx
  unsigned int v14; // eax
  int v15; // r10d
  unsigned __int64 v16; // r14
  __int64 v17; // rbp
  unsigned int v18; // r9d
  __int64 v19; // r11
  __int64 v20; // r8
  unsigned int v21; // eax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // r15
  unsigned __int64 v25; // rax
  int v26; // r8d
  _DWORD *v27; // rbx
  __int64 v28; // rdi
  _DWORD *v29; // r15
  _DWORD *v30; // rax
  _DWORD *v31; // rbx
  _DWORD *v32; // rax
  _BYTE *v33; // rbx
  __int64 v34; // rdi
  _BYTE *v35; // rax
  _BYTE *v36; // rbx
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rbx
  void *v42; // r13
  void *v43; // rdi
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rax
  unsigned int v47; // ebx
  int IsEqual; // eax
  unsigned __int64 v50; // [rsp+50h] [rbp-D8h]
  unsigned int v51; // [rsp+58h] [rbp-D0h]
  unsigned int v52; // [rsp+60h] [rbp-C8h]
  _BYTE *v53; // [rsp+60h] [rbp-C8h]
  unsigned int v54; // [rsp+68h] [rbp-C0h]
  __int64 v55; // [rsp+68h] [rbp-C0h]
  unsigned __int64 v56; // [rsp+70h] [rbp-B8h]
  void *v57; // [rsp+70h] [rbp-B8h]
  __int64 v61; // [rsp+90h] [rbp-98h]
  __int64 v63; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v64; // [rsp+A8h] [rbp-80h]
  void *v65; // [rsp+B0h] [rbp-78h]
  __int128 v66; // [rsp+B8h] [rbp-70h] BYREF
  __int128 v67; // [rsp+C8h] [rbp-60h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = (*(_DWORD *)a1 & 0x1000) == 0;
  v66 = 0LL;
  v67 = 0LL;
  if ( !v9 && (a7 & 0xFFFFFFF7) == 0 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    v11 = *(_DWORD *)((-(__int64)(*(_DWORD *)(v10 + 28) < *(_DWORD *)(v10 + 16)) & 0xFFFFFFFFFFFFFFF4uLL) + v10 + 28);
    if ( v11 <= (unsigned int)SymCryptDigitsFromBits(4 * (int)a5) )
    {
      v11 = SymCryptDigitsFromBits(4 * (int)a5);
    }
    v12 = SymCryptEcurveDigitsofScalarMultiplier(v10);
    v13 = (unsigned int)SymCryptSizeofIntFromDigits(v11);
    v54 = SymCryptSizeofIntFromDigits(v12);
    v52 = SymCryptSizeofEcpointFromCurve(v10);
    v51 = SymCryptSizeofModElementFromModulus(*(_QWORD *)(v10 + 624));
    v14 = SymCryptEcurveSizeofFieldElement(v10);
    v15 = *(_DWORD *)(v10 + 28);
    v16 = *(unsigned int *)(v10 + 44);
    v17 = v14;
    v18 = *(_DWORD *)(v10 + 48) + 2 * *(_DWORD *)(v10 + 52);
    v64 = v14;
    v56 = v13;
    v19 = (unsigned int)(v15 << 8);
    if ( v18 <= ((unsigned int)v19 | 0x40) )
    {
      v18 = v19 | 0x40;
    }
    v21 = (*(_DWORD *)(v10 + 16) << 8) | 0x40;
    if ( v18 > v21 )
    {
      v21 = v18;
    }
    v22 = v21;
    v20 = (unsigned int)v19 | 0x40;
    if ( v21 <= (v19 | 0xC0) + (unsigned int)(v15 << 6) + v20 + 2 * (unsigned __int64)(unsigned int)(v15 << 6) )
    {
      v22 = (v19 | 0xC0) + (unsigned int)(v15 << 6) + v20 + 2LL * (unsigned int)(v15 << 6);
    }
    v23 = *(unsigned int *)(v10 + 56);
    if ( v22 > v23 )
    {
      v23 = v22;
    }
    if ( v23 > v16 )
    {
      v16 = v23;
    }
    v24 = v16 + v13 + 4 * v51 + v17 + 2 * v52 + 2 * v54;
    v50 = v24;
    v25 = SymCryptCallbackAlloc(v24);
    v7 = (_QWORD *)v25;
    if ( v25 )
    {
      v26 = v11;
      v27 = (_DWORD *)(v13 + v16 + v25);
      v28 = v54;
      v29 = SymCryptIntCreate((_DWORD *)(v16 + v25), v56, v26);
      v30 = SymCryptIntCreate(v27, v54, v12);
      v31 = (_DWORD *)((char *)v27 + v54);
      v55 = (__int64)v30;
      v32 = SymCryptIntCreate(v31, (unsigned int)v28, v12);
      v33 = (char *)v31 + v28;
      v61 = (__int64)v32;
      v34 = v52;
      v35 = SymCryptEcpointCreate(v33, v52, v10);
      v36 = &v33[v52];
      v53 = v35;
      SymCryptEcpointCreate(v36, (unsigned int)v34, v10);
      v37 = (__int64)&v36[v34];
      v38 = SymCryptModElementCreate(v37, v51, *(_QWORD *)(v10 + 624));
      v39 = v51 + v37;
      v57 = (void *)v38;
      v40 = SymCryptModElementCreate(v39, v51, *(_QWORD *)(v10 + 624));
      v41 = v51 + v39;
      v42 = (void *)v40;
      v43 = (void *)SymCryptModElementCreate(v41, v51, *(_QWORD *)(v10 + 624));
      v63 = v41 + v51;
      v44 = SymCryptModElementCreate(v63, v51, *(_QWORD *)(v10 + 624));
      v65 = (void *)v44;
      if ( (unsigned int)SymCryptIntSetValue(a4, a5 >> 1, a6, (__int64)v29) )
      {
        goto LABEL_31;
      }
      v45 = SymCryptIntFromModulus(*(_QWORD *)(v10 + 624));
      if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v29, v45) )
      {
        goto LABEL_31;
      }
      SymCryptIntToModElement((__int64)v29, *(_DWORD **)(v10 + 624), v42, v7, v16);
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(v10 + 624), (__int64)v42) )
      {
        goto LABEL_31;
      }
      if ( (unsigned int)SymCryptIntSetValue(&a4[a5 >> 1], a5 >> 1, a6, (__int64)v29) )
      {
        goto LABEL_31;
      }
      v46 = SymCryptIntFromModulus(*(_QWORD *)(v10 + 624));
      if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v29, v46) )
      {
        goto LABEL_31;
      }
      SymCryptIntToModElement((__int64)v29, *(_DWORD **)(v10 + 624), v43, v7, v16);
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(v10 + 624), (__int64)v43) )
      {
        goto LABEL_31;
      }
      if ( (unsigned int)SymCryptModInv(*(_DWORD **)(v10 + 624), (__int64)v43, (__int64)v43, 1LL, (__int64)v7, v16) )
      {
        goto LABEL_31;
      }
      if ( (unsigned int)SymCryptEcDsaTruncateHash(v10, a2, a3, a7, v57, (__int64)v29, v7, v16) )
      {
        goto LABEL_31;
      }
      SymCryptModMul(*(_DWORD **)(v10 + 624), (__int64)v57, (__int64)v43, (__int64)v57, (__int64)v7, v16);
      SymCryptModMul(*(_DWORD **)(v10 + 624), (__int64)v42, (__int64)v43, v44, (__int64)v7, v16);
      SymCryptModElementToInt(*(_DWORD **)(v10 + 624), (__int64)v57, v55, (__int64)v7, v16);
      SymCryptModElementToInt(*(_DWORD **)(v10 + 624), v44, v61, (__int64)v7, v16);
      *(_QWORD *)&v67 = v55;
      *((_QWORD *)&v66 + 1) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)&v67 + 1) = v61;
      *(_QWORD *)&v66 = 0LL;
      if ( (unsigned int)SymCryptEcpointMultiScalarMul(
                           v10,
                           (__int64)&v67,
                           (__int64)&v66,
                           2u,
                           1,
                           (__int64)v53,
                           (__int64)v7,
                           v16)
        || (unsigned int)SymCryptEcpointIsZero(v10, (__int64)v53, (__int64)v7, v16)
        || (unsigned int)SymCryptEcpointGetValue(v10, v53, 2, 1, (_BYTE *)(v63 + v51), v64, 1u, v7, v16)
        || (v47 = SymCryptIntSetValue((unsigned __int8 *)(v63 + v51), v64, 2, (__int64)v29)) != 0 )
      {
LABEL_31:
        v8 = v50;
      }
      else
      {
        SymCryptIntToModElement((__int64)v29, *(_DWORD **)(v10 + 624), v65, v7, v16);
        IsEqual = SymCryptModElementIsEqual(*(_QWORD *)(v10 + 624), (__int64)v42, (__int64)v65);
        v8 = v50;
        if ( IsEqual )
        {
LABEL_33:
          SymCryptWipe((__int64)v7, v8);
          SymCryptCallbackFree((__int64)v7);
          return v47;
        }
      }
    }
    else
    {
      v8 = v24;
    }
  }
  v47 = 32784;
  if ( v7 )
  {
    goto LABEL_33;
  }
  return v47;
}
