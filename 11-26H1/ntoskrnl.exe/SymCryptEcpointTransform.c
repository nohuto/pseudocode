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
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rbp
  int v13; // r9d
  __int64 v14; // rbx
  int v15; // ecx
  int v16; // esi
  int v17; // ecx
  _BYTE *v18; // r12
  __int64 v19; // rax
  _BYTE *v20; // r13
  __int64 v21; // rcx
  __int64 v22; // r12
  __int64 v23; // rbp
  __int128 v25; // [rsp+30h] [rbp-58h]
  __int64 v26; // [rsp+40h] [rbp-48h]

  v9 = a7;
  v25 = 0LL;
  v13 = a4 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
      LODWORD(v14) = 32782;
      return (unsigned int)v14;
    }
    v15 = 34;
  }
  else
  {
    v15 = 17;
  }
  v14 = 0LL;
  v16 = *(_DWORD *)(a1 + 8);
  if ( !a5 )
  {
    v16 = v15;
    v15 = *(_DWORD *)(a1 + 8);
  }
  if ( v15 == v16 )
  {
    SymCryptEcpointCopy(a1, a2, a3);
    return (unsigned int)v14;
  }
  switch ( v15 )
  {
    case 17:
      if ( v16 == 34 )
      {
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        SymCryptModElementSetValueUint32(
          0,
          *(_DWORD **)(a1 + 616),
          (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
          a7,
          a8);
        return (unsigned int)v14;
      }
      if ( v16 == 98 )
      {
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        goto LABEL_22;
      }
      goto LABEL_49;
    case 34:
      if ( v16 == 17 || (unsigned int)(v16 - 67) <= 0x1F && (v17 = -2147352575, _bittest(&v17, v16 - 67)) )
      {
        v18 = a2 + 32;
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        if ( v16 == 67 || v16 == 84 )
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
          if ( v16 == 84 )
          {
            SymCryptModMul(*(PKTIMER *)(a1 + 616), (__int64)v18);
          }
          goto LABEL_25;
        }
        if ( v16 != 98 )
        {
          return (unsigned int)v14;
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
        return (unsigned int)v14;
      }
LABEL_49:
      LODWORD(v14) = 32779;
      return (unsigned int)v14;
    case 67:
      if ( v16 != 17 && v16 != 34 )
      {
        goto LABEL_49;
      }
      do
      {
        *((_QWORD *)&v25 + v14++) = SymCryptModElementCreate(v9, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
        v19 = *(unsigned int *)(a1 + 36);
        v9 += v19;
      }
      while ( v14 != 2 );
      v20 = &a2[(unsigned int)(2 * v19)];
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), (__int64)(v20 + 32)) )
      {
LABEL_31:
        LODWORD(v14) = 32785;
        return (unsigned int)v14;
      }
      LODWORD(v14) = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)(v20 + 32));
      if ( !(_DWORD)v14 )
      {
        SymCryptModMul(*(PKTIMER *)(a1 + 616), v25);
        SymCryptModMul(*(PKTIMER *)(a1 + 616), (__int64)(a2 + 32));
        if ( v16 == 34 )
        {
          SymCryptModMul(*(PKTIMER *)(a1 + 616), v25);
          goto LABEL_41;
        }
      }
      break;
    case 84:
      if ( v16 != 17 && v16 != 34 )
      {
        goto LABEL_49;
      }
      SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
      v21 = *(_QWORD *)(a1 + 616);
      v26 = (unsigned int)(2 * *(_DWORD *)(a1 + 36));
      *(_QWORD *)&v25 = &a2[v26 + 32];
      if ( (unsigned int)SymCryptModElementIsZero(v21, v25) )
      {
        goto LABEL_31;
      }
      LODWORD(v14) = SymCryptModInv(*(_DWORD **)(a1 + 616), v25);
      if ( !(_DWORD)v14 )
      {
        SymCryptModMul(*(PKTIMER *)(a1 + 616), (__int64)(a2 + 32));
        if ( v16 == 34 )
        {
LABEL_41:
          SymCryptModMul(*(PKTIMER *)(a1 + 616), (__int64)&a2[*(unsigned int *)(a1 + 36) + 32]);
        }
      }
      break;
    case 98:
      if ( v16 == 17 || v16 == 34 )
      {
        SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
        v14 = *(unsigned int *)(a1 + 36);
        if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), (__int64)&a2[v14 + 32]) )
        {
          goto LABEL_31;
        }
        v22 = v14 + a7;
        v23 = a8 - v14;
        LODWORD(v14) = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)&a2[v14 + 32]);
        if ( !(_DWORD)v14 )
        {
          SymCryptModMul(*(PKTIMER *)(a1 + 616), (__int64)(a2 + 32));
          if ( v16 == 34 )
          {
            SymCryptModElementSetValueUint32(
              0,
              *(_DWORD **)(a1 + 616),
              (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
              v22,
              v23);
          }
        }
      }
      break;
    default:
      goto LABEL_49;
  }
  return (unsigned int)v14;
}
