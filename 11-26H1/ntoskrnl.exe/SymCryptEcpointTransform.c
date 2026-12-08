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
        int a6,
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
  _BYTE *v19; // r13
  __int64 v20; // rcx
  __int64 v21; // r12
  __int64 v22; // rbp
  __int128 v24; // [rsp+30h] [rbp-58h]
  __int64 v25; // [rsp+40h] [rbp-48h]

  v8 = a7;
  v24 = 0LL;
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
      goto LABEL_49;
    case 34:
      if ( v15 == 17 || (unsigned int)(v15 - 67) <= 0x1F && (v16 = -2147352575, _bittest(&v16, v15 - 67)) )
      {
        v17 = (__int64)(a2 + 32);
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        if ( v15 == 67 || v15 == 84 )
        {
          SymCryptModElementCopy(
            *(_QWORD *)(a1 + 616),
            &a2[*(unsigned int *)(a1 + 36) + 32],
            &a3[*(unsigned int *)(a1 + 36) + 32]);
          SymCryptModElementSetValueUint32(
            1u,
            *(_DWORD **)(a1 + 616),
            (unsigned int *)&a3[2 * *(_DWORD *)(a1 + 36) + 32],
            a7,
            a8);
          if ( v15 == 84 )
          {
            SymCryptModMul(*(_DWORD **)(a1 + 616), v17);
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
LABEL_49:
      LODWORD(v13) = 32779;
      return (unsigned int)v13;
    case 67:
      if ( v15 != 17 && v15 != 34 )
      {
        goto LABEL_49;
      }
      do
      {
        *((_QWORD *)&v24 + v13++) = SymCryptModElementCreate(v8, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
        v18 = *(unsigned int *)(a1 + 36);
        v8 += v18;
      }
      while ( v13 != 2 );
      v19 = &a2[(unsigned int)(2 * v18)];
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), (__int64)(v19 + 32)) )
      {
LABEL_31:
        LODWORD(v13) = 32785;
        return (unsigned int)v13;
      }
      LODWORD(v13) = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)(v19 + 32));
      if ( !(_DWORD)v13 )
      {
        SymCryptModMul(*(_DWORD **)(a1 + 616), v24);
        SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32));
        if ( v15 == 34 )
        {
          SymCryptModMul(*(_DWORD **)(a1 + 616), v24);
          goto LABEL_41;
        }
      }
      break;
    case 84:
      if ( v15 != 17 && v15 != 34 )
      {
        goto LABEL_49;
      }
      SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
      v20 = *(_QWORD *)(a1 + 616);
      v25 = (unsigned int)(2 * *(_DWORD *)(a1 + 36));
      *(_QWORD *)&v24 = &a2[v25 + 32];
      if ( (unsigned int)SymCryptModElementIsZero(v20, v24) )
      {
        goto LABEL_31;
      }
      LODWORD(v13) = SymCryptModInv(*(_DWORD **)(a1 + 616), v24);
      if ( !(_DWORD)v13 )
      {
        SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32));
        if ( v15 == 34 )
        {
LABEL_41:
          SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)&a2[*(unsigned int *)(a1 + 36) + 32]);
        }
      }
      break;
    case 98:
      if ( v15 == 17 || v15 == 34 )
      {
        SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
        v13 = *(unsigned int *)(a1 + 36);
        if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), (__int64)&a2[v13 + 32]) )
        {
          goto LABEL_31;
        }
        v21 = v13 + a7;
        v22 = a8 - v13;
        LODWORD(v13) = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)&a2[v13 + 32]);
        if ( !(_DWORD)v13 )
        {
          SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32));
          if ( v15 == 34 )
          {
            SymCryptModElementSetValueUint32(
              0,
              *(_DWORD **)(a1 + 616),
              (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
              v21,
              v22);
          }
        }
      }
      break;
    default:
      goto LABEL_49;
  }
  return (unsigned int)v13;
}
