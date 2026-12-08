/*
 * XREFs of SymCryptEcurveInitialize
 * Callers:
 *     SymCryptEcurveAllocate
 * Callees:
 *     SymCryptEcpointCreate
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveFillScratchSpaces
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntSetValue
 *     SymCryptIntToModulus
 *     SymCryptModAdd
 *     SymCryptModDivPow2
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModElementSetValue
 *     SymCryptModElementSetValueNegUint32
 *     SymCryptModElementSetValueUint32
 *     SymCryptModulusCreate
 *     SymCryptOfflinePrecomputation
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcurveInitialize(__int64 a1, __int64 a2, int *a3, _DWORD *a4, _QWORD *a5)
{
  _DWORD *v7; // rdi
  _DWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // eax
  char *v12; // r15
  __int64 v13; // rbx
  void *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  char *v17; // r15
  __int64 v18; // r12
  __int64 v19; // rax
  __int64 v20; // r13
  char *v21; // r12
  __int64 v22; // r15
  _DWORD *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // r15
  unsigned int v26; // eax
  char *v27; // rbx
  __int64 v28; // r12
  _DWORD *v29; // rax
  __int64 v30; // r13
  int v31; // eax
  unsigned int v32; // ecx
  __int64 v33; // r12
  char *v34; // rbx
  int v35; // eax
  int v36; // eax
  _BYTE *v37; // rax
  char *v38; // r15
  unsigned int i; // ebx
  _BYTE *v40; // rax
  unsigned int *v41; // rax
  __int64 *v42; // rdx
  int v43; // eax
  unsigned int v44; // r8d
  int v45; // r9d
  __int64 v47; // [rsp+A0h] [rbp+8h]

  *a4 = 1;
  a4[1] = *(_DWORD *)(a1 + 4);
  v7 = a4;
  a4[2] = a3[10];
  a4[4] = *a3;
  a4[7] = a3[1];
  a4[5] = *(_DWORD *)(a1 + 12);
  a4[8] = *(_DWORD *)(a1 + 16);
  a4[9] = a3[5];
  a4[10] = a3[3];
  v8 = SymCryptModulusCreate(a4 + 168, (unsigned int)a3[4], *a3);
  *((_QWORD *)v7 + 77) = v8;
  if ( !v8 )
  {
    goto LABEL_46;
  }
  v9 = SymCryptIntFromModulus((__int64)v8);
  v10 = v9;
  if ( !v9 )
  {
    goto LABEL_46;
  }
  if ( (unsigned int)SymCryptIntSetValue((unsigned __int8 *)(a1 + 28), *(unsigned int *)(a1 + 12), 2, v9) )
  {
    goto LABEL_46;
  }
  v11 = SymCryptIntBitsizeOfValue(v10);
  v7[3] = v11;
  if ( v11 < 0x20 )
  {
    goto LABEL_46;
  }
  if ( (SymCryptIntGetValueLsbits32(v10) & 1) == 0 )
  {
    goto LABEL_46;
  }
  SymCryptIntToModulus(
    v10,
    *((unsigned int **)v7 + 77),
    (unsigned int)(800 * *(_DWORD *)(a1 + 12)),
    9u,
    (__int64)a5,
    (unsigned int)a3[9]);
  v12 = (char *)v7 + (unsigned int)a3[4];
  v13 = *(unsigned int *)(a1 + 12);
  v14 = (void *)SymCryptModElementCreate((__int64)(v12 + 672), (unsigned int)a3[5], *((_QWORD *)v7 + 77));
  *((_QWORD *)v7 + 79) = v14;
  if ( !v14 )
  {
    goto LABEL_46;
  }
  v15 = a1 + v13;
  if ( (unsigned int)SymCryptModElementSetValue(
                       (unsigned __int8 *)(v15 + 28),
                       *(unsigned int *)(a1 + 12),
                       2,
                       *((_DWORD **)v7 + 77),
                       v14,
                       a5,
                       (unsigned int)a3[9]) )
  {
    goto LABEL_46;
  }
  v16 = (unsigned int)a3[5];
  v17 = &v12[v16];
  v18 = *(unsigned int *)(a1 + 12);
  v19 = SymCryptModElementCreate((__int64)(v17 + 672), v16, *((_QWORD *)v7 + 77));
  *((_QWORD *)v7 + 80) = v19;
  if ( !v19 )
  {
    goto LABEL_46;
  }
  v20 = v15 + v18;
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    SymCryptModElementSetValueNegUint32(3u, *((_DWORD **)v7 + 77), v19, (__int64)a5, (unsigned int)a3[9]);
    if ( (unsigned int)SymCryptModElementIsEqual(*((_QWORD *)v7 + 77), *((_QWORD *)v7 + 79), *((_QWORD *)v7 + 80)) )
    {
      v7[1] = 4;
    }
  }
  if ( (unsigned int)SymCryptModElementSetValue(
                       (unsigned __int8 *)(v20 + 28),
                       *(unsigned int *)(a1 + 12),
                       2,
                       *((_DWORD **)v7 + 77),
                       *((void **)v7 + 80),
                       a5,
                       (unsigned int)a3[9]) )
  {
    goto LABEL_46;
  }
  v21 = &v17[a3[5]];
  v22 = *(unsigned int *)(a1 + 12);
  v23 = SymCryptModulusCreate((_DWORD *)v21 + 168, (unsigned int)a3[7], a3[1]);
  *((_QWORD *)v7 + 78) = v23;
  if ( !v23 )
  {
    goto LABEL_46;
  }
  v24 = SymCryptIntFromModulus((__int64)v23);
  if ( !v24 )
  {
    goto LABEL_46;
  }
  v47 = v22 + v20;
  v25 = v22 + v20 + (unsigned int)(2 * v22);
  if ( (unsigned int)SymCryptIntSetValue((unsigned __int8 *)(v25 + 28), *(unsigned int *)(a1 + 16), 2, v24) )
  {
    goto LABEL_46;
  }
  v26 = SymCryptIntBitsizeOfValue(v24);
  v7[6] = v26;
  if ( v26 < 0x20 )
  {
    goto LABEL_46;
  }
  if ( (SymCryptIntGetValueLsbits32(v24) & 1) == 0 )
  {
    goto LABEL_46;
  }
  SymCryptIntToModulus(v24, *((unsigned int **)v7 + 78), 1LL, 9u, (__int64)a5, (unsigned int)a3[9]);
  v27 = &v21[a3[7]];
  v28 = *(unsigned int *)(a1 + 16);
  v29 = SymCryptIntCreate((_DWORD *)v27 + 168, (unsigned int)a3[8], a3[2]);
  *((_QWORD *)v7 + 82) = v29;
  if ( !v29 )
  {
    goto LABEL_46;
  }
  v30 = v25 + v28;
  if ( (unsigned int)SymCryptIntSetValue(
                       (unsigned __int8 *)(v25 + v28 + 28),
                       *(unsigned int *)(a1 + 20),
                       2,
                       (__int64)v29) )
  {
    goto LABEL_46;
  }
  v31 = SymCryptIntBitsizeOfValue(*((_QWORD *)v7 + 82));
  v32 = v31 - 1;
  v7[16] = v31 - 1;
  if ( !v31 || v32 > 8 || !(unsigned int)SymCryptIntIsEqualUint32(*((_QWORD *)v7 + 82), 1 << v32) )
  {
    goto LABEL_46;
  }
  v33 = *(unsigned int *)(a1 + 20);
  v34 = &v27[a3[8]];
  v35 = *(_DWORD *)(a1 + 4);
  if ( v35 == 1 || v35 == 2 )
  {
    v36 = v7[6] + 1;
    v7[23] = 16;
    v7[24] = v36;
    v7[22] = 6;
  }
  SymCryptEcurveFillScratchSpaces((__int64)v7);
  v37 = SymCryptEcpointCreate(v34 + 672, (unsigned int)a3[6], (__int64)v7);
  *((_QWORD *)v7 + 81) = v37;
  if ( !v37
    || (unsigned int)SymCryptEcpointSetValue(
                       (__int64)v7,
                       (unsigned __int8 *)(v47 + 28),
                       (unsigned int)(2 * *(_DWORD *)(a1 + 12)),
                       2,
                       2,
                       v37,
                       1,
                       a5,
                       (unsigned int)a3[9]) )
  {
    goto LABEL_46;
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 4) - 1) <= 1 )
  {
    v38 = &v34[a3[6] + 672];
    *((_QWORD *)v7 + 13) = *((_QWORD *)v7 + 81);
    for ( i = 1; i < v7[23]; v38 += (unsigned int)a3[6] )
    {
      v40 = SymCryptEcpointCreate(v38, (unsigned int)a3[6], (__int64)v7);
      *(_QWORD *)&v7[2 * i + 26] = v40;
      if ( !v40 )
      {
        goto LABEL_46;
      }
      ++i;
    }
    SymCryptOfflinePrecomputation((__int64)v7, a5, (unsigned int)a3[9]);
  }
  if ( *(_DWORD *)(a1 + 4) == 3 )
  {
    v41 = (unsigned int *)SymCryptModElementCreate((__int64)a5, (unsigned int)a3[5], *((_QWORD *)v7 + 77));
    SymCryptModElementSetValueUint32(
      2u,
      *((_DWORD **)v7 + 77),
      v41,
      (__int64)a5 + (unsigned int)a3[5],
      (unsigned int)(a3[9] - a3[5]));
    SymCryptModAdd(*((_DWORD **)v7 + 77), *((_QWORD *)v7 + 79));
    SymCryptModDivPow2(
      *((_QWORD *)v7 + 77),
      *((_DWORD **)v7 + 79),
      2u,
      *((_DWORD **)v7 + 79),
      (__int64)a5 + (unsigned int)a3[5],
      (unsigned int)(a3[9] - a3[5]));
  }
  if ( *(_DWORD *)a1 == 2 )
  {
    v42 = (__int64 *)(*(unsigned int *)(a1 + 24) + 28LL + v33 + v30);
  }
  else
  {
    v43 = *(_DWORD *)(a1 + 4);
    if ( v43 == 1 )
    {
      v42 = (__int64 *)SymCryptEcurveParamsV2ExtensionShortWeierstrass;
    }
    else if ( v43 == 2 )
    {
      v42 = (__int64 *)SymCryptEcurveParamsV2ExtensionTwistedEdwards;
    }
    else
    {
      v42 = 0LL;
      if ( v43 == 3 )
      {
        v42 = (__int64 *)SymCryptEcurveParamsV2ExtensionMontgomery;
      }
    }
  }
  v7[17] = *(_DWORD *)v42;
  v44 = *((_DWORD *)v42 + 1);
  v7[18] = v44;
  v45 = *((_DWORD *)v42 + 2);
  v7[19] = v45;
  v7[20] = *((_DWORD *)v42 + 3);
  if ( v44 > 0x20 || v44 && v45 + v44 > v7[6] + v7[16] )
  {
LABEL_46:
    SymCryptWipe((__int64)v7, (unsigned int)a3[3]);
    return 0LL;
  }
  return (__int64)v7;
}
