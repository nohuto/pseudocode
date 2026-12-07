/*
 * XREFs of SymCryptEcDsaSignEx
 * Callers:
 *     SymCryptEcDsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptEcDsaTruncateHash
 *     SymCryptEcpointCreate
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointScalarMul
 *     SymCryptEcpointSetRandom
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntIsLessThan
 *     SymCryptIntToModElement
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModElementGetValue
 *     SymCryptModElementIsZero
 *     SymCryptModElementSetValue
 *     SymCryptModInv
 *     SymCryptModMul
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcDsaSignEx(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _BYTE *a7,
        unsigned __int64 a8)
{
  __int64 v9; // rbp
  int v10; // ebx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned __int64 v16; // r15
  __int64 v17; // r10
  __int64 v18; // r9
  __int64 v19; // r8
  unsigned int v20; // eax
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // r9
  unsigned __int64 v24; // rax
  _QWORD *v25; // r14
  unsigned int Value; // ebx
  _DWORD *v27; // rbx
  _DWORD *v28; // rsi
  _DWORD *v29; // rax
  _BYTE *v30; // rbx
  _BYTE *v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rbx
  void *v40; // r12
  int v41; // edi
  __int64 v42; // rax
  __int64 v43; // rsi
  int IsZero; // ebx
  int v46; // [rsp+50h] [rbp-88h]
  void *v47; // [rsp+50h] [rbp-88h]
  unsigned int v48; // [rsp+58h] [rbp-80h]
  void *v49; // [rsp+58h] [rbp-80h]
  int v50; // [rsp+68h] [rbp-70h]
  _BYTE *v51; // [rsp+68h] [rbp-70h]
  __int64 v52; // [rsp+70h] [rbp-68h]
  unsigned __int8 *v53; // [rsp+70h] [rbp-68h]
  void *v54; // [rsp+78h] [rbp-60h]
  __int64 v55; // [rsp+80h] [rbp-58h]
  unsigned __int64 v56; // [rsp+88h] [rbp-50h]
  __int64 v57; // [rsp+90h] [rbp-48h]

  if ( (*(_DWORD *)a1 & 0x1000) == 0 || (a6 & 0xFFFFFFF6) != 0 || !*(_BYTE *)(a1 + 4) )
  {
    Value = 32782;
    goto LABEL_36;
  }
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(_DWORD *)(v9 + 28);
  v50 = v10;
  v46 = SymCryptEcurveDigitsofScalarMultiplier(v9);
  v11 = (unsigned int)SymCryptSizeofIntFromDigits(v10);
  v12 = (unsigned int)SymCryptSizeofIntFromDigits(v46);
  v13 = (unsigned int)SymCryptSizeofEcpointFromCurve(v9);
  v48 = SymCryptSizeofModElementFromModulus(*(_QWORD *)(v9 + 624));
  v14 = SymCryptEcurveSizeofFieldElement(v9);
  v15 = *(_DWORD *)(v9 + 48) + *(_DWORD *)(v9 + 52);
  v16 = *(unsigned int *)(v9 + 56);
  v17 = v14;
  v18 = (unsigned int)(*(_DWORD *)(v9 + 28) << 8);
  v19 = (unsigned int)v18 | 0x40;
  v56 = v14;
  if ( v15 <= ((unsigned int)v18 | 0x40) )
  {
    v15 = v18 | 0x40;
  }
  v20 = (*(_DWORD *)(v9 + 16) << 8) | 0x40;
  v52 = v13;
  if ( v15 > v20 )
  {
    v20 = v15;
  }
  v21 = (unsigned int)(*(_DWORD *)(v9 + 28) << 6);
  v22 = v20;
  v23 = v18 | 0xC0;
  if ( v20 <= (unsigned __int64)(v23 + v21 + v19 + 2 * v21) )
  {
    v22 = v23 + v21 + v19 + 2 * v21;
  }
  if ( v22 > v16 )
  {
    v16 = v22;
  }
  v57 = v16 + v11 + v12 + v13 + v17 + 4 * v48;
  v24 = SymCryptCallbackAlloc(v57);
  v25 = (_QWORD *)v24;
  if ( !v24 )
  {
    Value = 32783;
LABEL_36:
    SymCryptWipe((__int64)a7, a8);
    return Value;
  }
  v27 = (_DWORD *)(v11 + v16 + v24);
  v28 = SymCryptIntCreate((_DWORD *)(v16 + v24), v11, v50);
  v29 = SymCryptIntCreate(v27, v12, v46);
  v30 = (char *)v27 + v12;
  v55 = (__int64)v29;
  v31 = SymCryptEcpointCreate(v30, v52, v9);
  v32 = (__int64)&v30[v52];
  v33 = v48;
  v51 = v31;
  v34 = SymCryptModElementCreate(v32, v48, *(_QWORD *)(v9 + 624));
  v35 = v48 + v32;
  v54 = (void *)v34;
  v36 = SymCryptModElementCreate(v35, v48, *(_QWORD *)(v9 + 624));
  v37 = v48 + v35;
  v47 = (void *)v36;
  v38 = SymCryptModElementCreate(v37, v48, *(_QWORD *)(v9 + 624));
  v39 = v48 + v37;
  v40 = (void *)v38;
  v49 = (void *)SymCryptModElementCreate(v39, v48, *(_QWORD *)(v9 + 624));
  v53 = (unsigned __int8 *)(v33 + v39);
  Value = SymCryptEcDsaTruncateHash(v9, a2, a3, a6 & 8, v54, (__int64)v28, v25, v16);
  if ( !Value )
  {
    v41 = 0;
    if ( !a4 )
    {
      v43 = a1;
      goto LABEL_21;
    }
    if ( (unsigned int)SymCryptIntIsEqualUint32(a4, 0)
      || (v42 = SymCryptIntFromModulus(*(_QWORD *)(v9 + 624)), !(unsigned int)SymCryptIntIsLessThan(a4, v42)) )
    {
LABEL_30:
      Value = 32782;
    }
    else
    {
      SymCryptIntCopy(a4, v55);
      SymCryptIntToModElement(v55, *(_DWORD **)(v9 + 624), v49, v25, v16);
      Value = SymCryptEcpointScalarMul(v9, v55, 0LL, 0, (__int64)v51, (__int64)v25, v16);
      if ( !Value )
      {
        v43 = a1;
        while ( 1 )
        {
          Value = SymCryptModInv(*(_DWORD **)(v9 + 624), (__int64)v49, (__int64)v49, a6 & 1, (__int64)v25, v16);
          if ( Value )
          {
            break;
          }
          Value = SymCryptEcpointGetValue(v9, v51, 2, 1, v53, v56, a6 & 1, v25, v16);
          if ( Value )
          {
            break;
          }
          Value = SymCryptModElementSetValue(v53, v56, 2, *(_DWORD **)(v9 + 624), v47, v25, v57);
          if ( Value )
          {
            break;
          }
          SymCryptIntToModElement(*(_QWORD *)(v43 + 24), *(_DWORD **)(v9 + 624), v40, v25, v16);
          if ( *(_DWORD *)(v9 + 64) )
          {
            do
            {
              SymCryptModAdd(*(_DWORD **)(v9 + 624), (__int64)v40, (__int64)v40, (__int64)v40, (__int64)v25, v16);
              ++Value;
            }
            while ( Value < *(_DWORD *)(v9 + 64) );
          }
          SymCryptModMul(*(_DWORD **)(v9 + 624), (__int64)v47, (__int64)v40, (__int64)v40, (__int64)v25, v16);
          SymCryptModAdd(*(_DWORD **)(v9 + 624), (__int64)v54, (__int64)v40, (__int64)v40, (__int64)v25, v16);
          SymCryptModMul(*(_DWORD **)(v9 + 624), (__int64)v40, (__int64)v49, (__int64)v40, (__int64)v25, v16);
          IsZero = SymCryptModElementIsZero(*(_QWORD *)(v9 + 624), (__int64)v40);
          if ( !((unsigned int)SymCryptModElementIsZero(*(_QWORD *)(v9 + 624), (__int64)v47) | IsZero) )
          {
            Value = SymCryptModElementGetValue(*(_DWORD **)(v9 + 624), (__int64)v47, a7, a8 >> 1, a5, (__int64)v25, v16);
            if ( !Value )
            {
              Value = SymCryptModElementGetValue(
                        *(_DWORD **)(v9 + 624),
                        (__int64)v40,
                        &a7[a8 >> 1],
                        a8 >> 1,
                        a5,
                        (__int64)v25,
                        v16);
            }
            break;
          }
          if ( a4 )
          {
            goto LABEL_30;
          }
          if ( (unsigned int)++v41 >= 0x64 )
          {
            goto LABEL_30;
          }
LABEL_21:
          SymCryptEcpointSetRandom(v9, v55, (__int64)v51, (__int64)v25, v16);
          SymCryptIntToModElement(v55, *(_DWORD **)(v9 + 624), v49, v25, v16);
        }
      }
    }
  }
  SymCryptWipe((__int64)v25, v57);
  SymCryptCallbackFree((__int64)v25);
  if ( Value )
  {
    goto LABEL_36;
  }
  return Value;
}
