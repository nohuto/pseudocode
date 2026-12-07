/*
 * XREFs of MiClearVadCellBits
 * Callers:
 *     MiRemoveVad
 * Callees:
 *     MiVadBitToUserVa
 *     RtlSetVolatileMemory
 */

unsigned __int64 __fastcall MiClearVadCellBits(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  unsigned __int64 result; // rax
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  _DWORD *v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // rcx
  _BYTE *v23; // r12
  char v24; // al
  int v25; // r8d
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rcx
  BOOL v30; // [rsp+60h] [rbp+8h]
  unsigned __int64 v31; // [rsp+68h] [rbp+10h]
  unsigned __int64 v32; // [rsp+70h] [rbp+18h]

  result = MiVadBitToUserVa((__int64)a1, 0LL);
  v12 = result;
  if ( !v11 )
  {
    if ( result >= 0x10000 )
    {
      goto LABEL_3;
    }
    v11 = 1LL;
  }
  if ( v11 > v10 )
  {
    return result;
  }
LABEL_3:
  v13 = result >> 16;
  if ( v10 < result >> 16 )
  {
    return result;
  }
  v14 = v13 + *v9;
  if ( v11 >= v14 )
  {
    return result;
  }
  v15 = result >> 16;
  if ( v11 >= v13 )
  {
    v15 = v11;
  }
  v30 = v11 < v13;
  if ( v10 >= v14 )
  {
    v10 = v14 - 1;
    v30 = 1;
  }
  v16 = a6;
  v17 = v15 - v13;
  v31 = v15 - v13;
  v18 = v10 - v13;
  v19 = a1[8] - v13;
  v32 = v10 - v13;
  if ( !*a6 )
  {
    v20 = v10 - v15;
    v21 = v20 + 1;
    if ( v20 == -1LL )
    {
      goto LABEL_20;
    }
    v22 = v17 & 7;
    v23 = (_BYTE *)(a1[1] + (v17 >> 3));
    if ( v20 + v22 + 1 <= 8 )
    {
      v24 = ~(byte_140033D60[v21] << v22);
    }
    else
    {
      if ( (_DWORD)v22 )
      {
        *v23++ &= byte_140033D60[v22];
        v21 -= (unsigned int)(8 - v22);
      }
      if ( v21 > 8 )
      {
        RtlSetVolatileMemory(v23, 0, v21 >> 3);
        v17 = v31;
        v18 = v32;
        v23 += v21 >> 3;
        v21 &= 7u;
      }
      if ( !v21 )
      {
        goto LABEL_19;
      }
      v24 = byte_140019038[v21];
    }
    *v23 &= v24;
LABEL_19:
    v16 = a6;
LABEL_20:
    if ( !v30 )
    {
      *v16 = 1;
    }
  }
  result = a1[2];
  if ( result < v19 || (v25 = 1, a1[4] < v19) )
  {
    v25 = 0;
  }
  if ( result > v17 )
  {
    if ( v17 < v19 && v25 )
    {
      if ( v18 >= v19 )
      {
        a1[2] = v19;
      }
    }
    else
    {
      a1[2] = v17;
    }
  }
  v26 = 0LL;
  if ( !a4 )
  {
    goto LABEL_43;
  }
  v27 = ((((*(unsigned int *)(a4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32)) << 12) | 0xFFF)
       + 0xFFFF) >> 16;
  if ( v27 <= v13 )
  {
    v26 = 0LL;
LABEL_43:
    if ( v12 < 0x10000 )
    {
      v26 = 1LL;
    }
    goto LABEL_28;
  }
  v26 = v27 - v13;
  if ( !v26 )
  {
    goto LABEL_43;
  }
LABEL_28:
  if ( v25 && v26 < v19 )
  {
    v26 = v19;
  }
  if ( v26 <= v18 )
  {
    result = a5;
    if ( a5 )
    {
      v28 = ((unsigned __int64)*(unsigned int *)(a5 + 24) >> 4) | ((unsigned __int64)*(unsigned __int8 *)(a5 + 32) << 28);
      v29 = *a1;
      result = *a1 + v13;
      if ( v28 <= result )
      {
        v29 = v28 - v13;
      }
    }
    else
    {
      v29 = *a1;
    }
    if ( v26 < a1[4] && v29 - v26 >= a1[3] )
    {
      a1[4] = v26;
    }
  }
  return result;
}
