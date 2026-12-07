/*
 * XREFs of SymCryptEcpointTransform
 * Callers:
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointSetValue
 * Callees:
 *     SymCryptEcpointCopy
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementIsZero
 *     SymCryptModElementSetValueUint32
 *     SymCryptModInv
 *     SymCryptModMul
 */

__int64 __fastcall SymCryptEcpointTransform(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        int a4,
        char a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rbp
  int v12; // r9d
  __int64 v13; // rbx
  int v14; // ecx
  int v15; // esi
  int v16; // ecx
  __int64 v17; // r12
  __int64 v18; // rax
  _BYTE *v19; // r15
  __int64 v20; // rax
  __int64 v21; // rax
  _BYTE *v22; // r13
  __int64 v23; // r12
  __int64 v24; // r13
  __int64 v25; // rax
  __int64 v26; // r12
  __int64 v27; // rcx
  __int64 v28; // r13
  __int64 v29; // rbp
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // r12
  __int64 v33; // rbp
  __int128 v35; // [rsp+30h] [rbp-58h]
  __int64 v36; // [rsp+40h] [rbp-48h]

  v8 = a7;
  v35 = 0LL;
  v12 = a4 - 1;
  if ( v12 )
  {
    if ( v12 != 1 )
    {
      LODWORD(v13) = 32782;
      return (unsigned int)v13;
    }
    v14 = 34;
  }
  else
  {
    v14 = 17;
  }
  v13 = 0LL;
  v15 = *(_DWORD *)(a1 + 8);
  if ( !a5 )
  {
    v15 = v14;
    v14 = *(_DWORD *)(a1 + 8);
  }
  if ( v14 == v15 )
  {
    SymCryptEcpointCopy(a1, a2, a3);
    return (unsigned int)v13;
  }
  switch ( v14 )
  {
    case 17:
      if ( v15 == 34 )
      {
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        SymCryptModElementSetValueUint32(
          0,
          *(_DWORD **)(a1 + 616),
          (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
          a7,
          a8);
        return (unsigned int)v13;
      }
      if ( v15 == 98 )
      {
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        goto LABEL_22;
      }
      goto LABEL_51;
    case 34:
      if ( v15 == 17 || (unsigned int)(v15 - 67) <= 0x1F && (v16 = -2147352575, _bittest(&v16, v15 - 67)) )
      {
        v17 = (__int64)(a2 + 32);
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        if ( v15 == 67 || v15 == 84 )
        {
          v18 = *(unsigned int *)(a1 + 36);
          v19 = &a2[v18];
          SymCryptModElementCopy(*(_QWORD *)(a1 + 616), v19 + 32, &a3[v18 + 32]);
          SymCryptModElementSetValueUint32(
            1u,
            *(_DWORD **)(a1 + 616),
            (unsigned int *)&a3[2 * *(_DWORD *)(a1 + 36) + 32],
            a7,
            a8);
          if ( v15 == 84 )
          {
            SymCryptModMul(
              *(_DWORD **)(a1 + 616),
              v17,
              (__int64)(v19 + 32),
              (__int64)&a3[3 * *(_DWORD *)(a1 + 36) + 32],
              a7,
              a8);
          }
          goto LABEL_25;
        }
        if ( v15 != 98 )
        {
          return (unsigned int)v13;
        }
LABEL_22:
        SymCryptModElementSetValueUint32(
          1u,
          *(_DWORD **)(a1 + 616),
          (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
          a7,
          a8);
LABEL_25:
        *a3 = 1;
        return (unsigned int)v13;
      }
LABEL_51:
      LODWORD(v13) = 32779;
      return (unsigned int)v13;
    case 67:
      if ( v15 != 17 && v15 != 34 )
      {
        goto LABEL_51;
      }
      do
      {
        *((_QWORD *)&v35 + v13++) = SymCryptModElementCreate(v8, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
        v20 = *(unsigned int *)(a1 + 36);
        v8 += v20;
      }
      while ( v13 != 2 );
      v21 = (unsigned int)(2 * v20);
      v13 = (unsigned int)v21;
      v22 = &a2[v21];
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), (__int64)&a2[v21 + 32]) )
      {
LABEL_31:
        LODWORD(v13) = 32785;
        return (unsigned int)v13;
      }
      v23 = a8 - v13;
      LODWORD(v13) = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)(v22 + 32), v35, a6, v8, a8 - v13);
      if ( !(_DWORD)v13 )
      {
        v24 = *((_QWORD *)&v35 + 1);
        SymCryptModMul(*(_DWORD **)(a1 + 616), v35, v35, *((__int64 *)&v35 + 1), v8, v23);
        SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32), v24, (__int64)(a3 + 32), v8, v23);
        if ( v15 == 34 )
        {
          SymCryptModMul(*(_DWORD **)(a1 + 616), v35, v24, v24, v8, v23);
          SymCryptModMul(
            *(_DWORD **)(a1 + 616),
            (__int64)&a2[*(unsigned int *)(a1 + 36) + 32],
            v24,
            (__int64)&a3[*(unsigned int *)(a1 + 36) + 32],
            v8,
            v23);
        }
      }
      break;
    case 84:
      if ( v15 != 17 && v15 != 34 )
      {
        goto LABEL_51;
      }
      v25 = SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
      v13 = *(unsigned int *)(a1 + 36);
      v26 = v25;
      v27 = *(_QWORD *)(a1 + 616);
      v36 = (unsigned int)(2 * v13);
      *(_QWORD *)&v35 = &a2[v36 + 32];
      if ( (unsigned int)SymCryptModElementIsZero(v27, v35) )
      {
        goto LABEL_31;
      }
      v28 = v13 + a7;
      v29 = a8 - v36;
      LODWORD(v13) = SymCryptModInv(*(_DWORD **)(a1 + 616), v35, v26, a6, v13 + a7, a8 - v36);
      if ( !(_DWORD)v13 )
      {
        SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32), v26, (__int64)(a3 + 32), v28, v29);
        if ( v15 == 34 )
        {
          SymCryptModMul(
            *(_DWORD **)(a1 + 616),
            (__int64)&a2[*(unsigned int *)(a1 + 36) + 32],
            v26,
            (__int64)&a3[*(unsigned int *)(a1 + 36) + 32],
            v28,
            v29);
        }
      }
      break;
    case 98:
      if ( v15 == 17 || v15 == 34 )
      {
        v30 = SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
        v13 = *(unsigned int *)(a1 + 36);
        v31 = v30;
        if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), (__int64)&a2[v13 + 32]) )
        {
          goto LABEL_31;
        }
        v32 = v13 + a7;
        v33 = a8 - v13;
        LODWORD(v13) = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)&a2[v13 + 32], v31, a6, v13 + a7, a8 - v13);
        if ( !(_DWORD)v13 )
        {
          SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32), v31, (__int64)(a3 + 32), v32, v33);
          if ( v15 == 34 )
          {
            SymCryptModElementSetValueUint32(
              0,
              *(_DWORD **)(a1 + 616),
              (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
              v32,
              v33);
          }
        }
      }
      break;
    default:
      goto LABEL_51;
  }
  return (unsigned int)v13;
}
