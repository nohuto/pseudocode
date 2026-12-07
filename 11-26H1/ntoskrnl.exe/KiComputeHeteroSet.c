/*
 * XREFs of KiComputeHeteroSet
 * Callers:
 *     KiInstallSubNodeHeteroSets
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KiComputeHeteroSet(int a1, int a2, int a3, __int64 a4, _QWORD *a5, unsigned __int64 *a6)
{
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // r10
  __int64 v11; // rbp
  _WORD *v12; // rax
  __int64 v13; // rcx
  _WORD *v14; // rax
  __int64 v15; // r15
  _WORD *v16; // rdx
  __int64 v17; // rdx
  _WORD *v18; // r9
  __int64 v19; // r9
  unsigned __int64 result; // rax
  __int64 v21; // r14
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rcx
  int v27; // r8d
  int v28; // r8d
  unsigned __int64 v29; // r9
  unsigned __int16 *v30; // rdx
  unsigned __int16 v31; // cx
  unsigned __int16 v32; // r9
  unsigned __int64 v33; // rcx
  int v34; // r8d
  _WORD *v35; // r9
  __int64 v36; // rbp
  _WORD *v37; // r9
  __int64 v38; // rsi
  _WORD *v39; // rcx
  int v40; // r8d
  int v41; // r8d
  int v42; // r8d

  v7 = a2;
  v8 = a1;
  v9 = *(unsigned __int16 *)(a4 + 8);
  v10 = 4 * v9;
  if ( PpmHeteroMultiCoreClassesEnabled )
  {
    v35 = (_WORD *)a5[2 * a1 + 6 + a2];
    if ( (unsigned __int16)v9 >= *v35 )
    {
      v36 = 0LL;
    }
    else
    {
      v36 = *(_QWORD *)&v35[v10 + 4];
    }
    v37 = (_WORD *)a5[2 * a1 + 34 + a2];
    if ( (unsigned __int16)v9 >= *v37 )
    {
      v38 = 0LL;
    }
    else
    {
      v38 = *(_QWORD *)&v37[v10 + 4];
    }
    v39 = (_WORD *)a5[2 * a1 + 20 + a2];
    if ( (unsigned __int16)v9 >= *v39 )
    {
      result = 0LL;
    }
    else
    {
      result = *(_QWORD *)&v39[v10 + 4];
    }
    v22 = *(_QWORD *)a4;
    v29 = v36 & v22;
    v23 = v38 & v22;
    v26 = result & v22;
    if ( a3 )
    {
      v40 = a3 - 1;
      if ( !v40 )
      {
        goto LABEL_29;
      }
      v41 = v40 - 1;
      if ( !v41 )
      {
        goto LABEL_19;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        goto LABEL_29;
      }
      if ( v42 == 1 )
      {
        goto LABEL_19;
      }
    }
LABEL_32:
    v23 = v22;
    v26 = v22;
    v29 = v22;
    goto LABEL_19;
  }
  if ( (unsigned __int16)v9 >= *(_WORD *)*a5 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = *(_QWORD *)(v10 * 2 + *a5 + 8);
  }
  v12 = (_WORD *)a5[1];
  if ( (unsigned __int16)v9 >= *v12 )
  {
    v13 = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)&v12[v10 + 4];
  }
  v14 = (_WORD *)a5[2];
  if ( (unsigned __int16)v9 >= *v14 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = *(_QWORD *)&v14[v10 + 4];
  }
  v16 = (_WORD *)a5[3];
  if ( (unsigned __int16)v9 >= *v16 )
  {
    v17 = 0LL;
  }
  else
  {
    v17 = *(_QWORD *)&v16[v10 + 4];
  }
  v18 = (_WORD *)a5[4];
  if ( (unsigned __int16)v9 >= *v18 )
  {
    v19 = 0LL;
  }
  else
  {
    v19 = *(_QWORD *)&v18[v10 + 4];
  }
  result = a5[5];
  if ( (unsigned __int16)v9 >= *(_WORD *)result )
  {
    v21 = 0LL;
  }
  else
  {
    v21 = *(_QWORD *)(v10 * 2 + result + 8);
  }
  v22 = *(_QWORD *)a4;
  v23 = v22 & v17;
  v24 = v11 & v22;
  v25 = v13 & v22;
  v26 = v15 & v22;
  if ( !a3 )
  {
    goto LABEL_32;
  }
  v27 = a3 - 1;
  if ( !v27 )
  {
    v29 = v24;
    goto LABEL_18;
  }
  v28 = v27 - 1;
  if ( v28 )
  {
    v34 = v28 - 1;
    if ( !v34 )
    {
LABEL_29:
      v29 = v26;
      goto LABEL_19;
    }
    if ( v34 == 1 )
    {
      v29 = v22 & v19;
      goto LABEL_19;
    }
    goto LABEL_32;
  }
  v29 = v22 & v21;
LABEL_18:
  v26 = v24;
  v23 = v25;
LABEL_19:
  *a6 = v23;
  a6[1] = v26;
  a6[2] = v29;
  v30 = (unsigned __int16 *)a5[2 * v8 + 48 + v7];
  v31 = 0;
  v32 = *v30;
  while ( v31 < v32 )
  {
    result = v31;
    if ( *(_QWORD *)&v30[4 * v31 + 4] )
    {
      if ( (unsigned __int16)v9 < v32 )
      {
        result = *(_QWORD *)&v30[v10 + 4];
      }
      else
      {
        result = 0LL;
      }
      v33 = a6[2] & result;
      if ( v33 )
      {
        a6[1] &= result;
        *a6 &= result;
        a6[2] = v33;
      }
      return result;
    }
    ++v31;
  }
  return result;
}
