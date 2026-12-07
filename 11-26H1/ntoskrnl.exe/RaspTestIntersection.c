/*
 * XREFs of RaspTestIntersection
 * Callers:
 *     RaspScanConvert
 * Callees:
 *     BgpFmSqrt
 */

__int64 __fastcall RaspTestIntersection(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // rbp
  _DWORD *v6; // r14
  __int64 v9; // rsi
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r13
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // r12
  __int64 v18; // rbp
  bool v19; // cc
  __int64 v20; // r9
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 result; // rax
  __int64 v24; // rax
  __int64 v25; // rsi
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r14
  __int64 v28; // r11
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rbp
  __int64 v31; // r10
  __int64 v32; // rcx
  bool v33; // cc
  __int64 v34; // [rsp+80h] [rbp+8h]

  v4 = *(_DWORD **)a1;
  v6 = *(_DWORD **)(a1 + 16);
  v9 = *(_DWORD *)(*(_QWORD *)a1 + 4LL) + *(_DWORD *)(*(_QWORD *)a1 + 12LL);
  v10 = v6[1] + v6[3];
  v11 = v9 << 16;
  v12 = (__int64)a2 << 16;
  v13 = v10 << 16;
  v34 = a2;
  if ( v9 << 16 == v10 << 16 && v11 == v12 )
  {
    goto LABEL_15;
  }
  v14 = *v4 + v4[2];
  v15 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 12LL);
  v16 = v15 << 16;
  v17 = v14 << 16;
  v18 = *v6 + v6[2];
  if ( v11 == v12 || v13 == v12 )
  {
    v12 |= 1uLL;
    if ( *(_BYTE *)(a1 + 24) != 1 )
    {
      goto LABEL_8;
    }
LABEL_31:
    result = 0x7FFFFFFFLL;
    *a4 = 0x7FFFFFFF;
    v33 = v11 < v12;
    if ( v11 > v12 )
    {
      if ( v13 > v12 )
      {
LABEL_37:
        *a3 = result;
        return result;
      }
      v33 = v11 < v12;
    }
    if ( !v33 || v13 >= v12 )
    {
      result = (v17 + (((v18 - v14) * (v12 - v11)) << 16) / ((v10 - v9) << 16)) / 0x10000;
    }
    goto LABEL_37;
  }
  if ( *(_BYTE *)(a1 + 24) == 1 )
  {
    goto LABEL_31;
  }
  if ( v16 == v12 )
  {
    v12 |= 1uLL;
  }
LABEL_8:
  v19 = v11 < v12;
  if ( v11 > v12 )
  {
    if ( v16 <= v12 )
    {
      goto LABEL_13;
    }
    if ( v13 > v12 )
    {
LABEL_15:
      result = 0x7FFFFFFFLL;
      *a3 = 0x7FFFFFFF;
LABEL_16:
      *a4 = 0x7FFFFFFF;
      return result;
    }
    v19 = v11 < v12;
  }
  if ( v19 && v13 < v12 && v16 < v12 )
  {
    goto LABEL_15;
  }
LABEL_13:
  if ( v11 + v13 - (v15 << 17) )
  {
    v20 = v10 - 2 * v15;
    v21 = v20 + v9;
    v22 = (v20 + v9) * (v9 - v34);
    if ( (((v15 - v9) * (v15 - v9) - v22) & 0x2000000000000000LL) != 0 )
    {
      goto LABEL_15;
    }
    v24 = BgpFmSqrt(4 * ((v15 - v9) * (v15 - v9) - v22));
    v25 = (v9 - v15) << 17;
    v26 = (v25 + v24) / (2 * v21);
    v27 = (v25 - v24) / (2 * v21);
    v29 = v26 * v18;
    v30 = v27 * v27 * v18;
    v31 = (__int64)(v26 * v29 + (0x10000 - v26) * (v14 * (0x10000 - v26) + 2 * v28 * v26)) / 0x100000000LL;
    *a3 = v31;
    *a4 = (__int64)(v30 + (0x10000 - v27) * (v14 * (0x10000 - v27) + 2 * v28 * v27)) / 0x100000000LL;
    v32 = (__int64)(v30 + (0x10000 - v27) * (v14 * (0x10000 - v27) + 2 * v28 * v27)) / 0x100000000LL;
    result = 0x7FFFFFFFLL;
    if ( v26 > 0x10000 )
    {
      *a3 = 0x7FFFFFFF;
      LODWORD(v31) = 0x7FFFFFFF;
    }
    if ( v27 > 0x10000 )
    {
      *a4 = 0x7FFFFFFF;
      LODWORD(v32) = 0x7FFFFFFF;
    }
    if ( (int)v31 <= (int)v32 )
    {
      if ( (_DWORD)v31 == (_DWORD)v32 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      *a3 = v32;
      *a4 = v31;
    }
  }
  else
  {
    *a4 = 0x7FFFFFFF;
    result = (v17 + (((v18 - v14) * (v12 - v11)) << 16) / ((v10 - v9) << 16)) / 0x10000;
    *a3 = result;
  }
  return result;
}
