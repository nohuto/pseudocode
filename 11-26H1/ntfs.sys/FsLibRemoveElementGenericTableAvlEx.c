/*
 * XREFs of FsLibRemoveElementGenericTableAvlEx
 * Callers:
 *     NtfsRemovePrefix
 * Callees:
 *     <none>
 */

char **__fastcall FsLibRemoveElementGenericTableAvlEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  char **result; // rax
  char *v7; // rcx
  char v8; // r8
  char *v9; // rdx
  char **v10; // r9
  char *v11; // rdx
  char *v12; // rdx
  char *v13; // rdx
  int v14; // r9d
  bool v15; // zf
  char **i; // rcx
  char *v17; // rdx
  char ***v18; // rcx
  char ***v19; // rcx
  __int64 v20; // rcx
  __int64 **v21; // r8
  __int64 *v22; // rcx
  __int64 *v23; // r9
  __int64 *v24; // rbx
  char **v25; // rdx
  __int64 *v26; // rcx
  __int64 *v27; // rdx
  __int64 *v28; // rbx
  __int64 *v29; // rbx
  __int64 v30; // rcx
  __int64 *v31; // rbx
  _QWORD *v32; // rsi
  __int64 *v33; // rcx
  _QWORD *v34; // r14
  __int64 v35; // rsi
  __int64 **v36; // r14
  __int64 *v37; // rbx
  _QWORD *v38; // r14
  __int64 **v39; // r14

  v4 = *(_QWORD *)(a3 + 8);
  if ( v4 && (result = *(char ***)(a3 + 16)) != 0LL )
  {
    if ( *(char *)(a3 + 24) < 0 )
    {
      v25 = *(char ***)(v4 + 16);
      for ( result = *(char ***)(a3 + 8); v25; v25 = (char **)v25[2] )
      {
        result = v25;
      }
    }
    else
    {
      for ( i = (char **)result[1]; i; i = (char **)i[1] )
      {
        result = i;
      }
    }
  }
  else
  {
    result = (char **)a3;
  }
  v7 = *result;
  v8 = -1;
  v9 = result[1];
  v10 = (char **)*((_QWORD *)*result + 1);
  if ( v9 )
  {
    if ( v10 == result )
    {
      *((_QWORD *)v7 + 1) = v9;
    }
    else
    {
      *((_QWORD *)v7 + 2) = v9;
      v8 = 1;
    }
    v12 = result[1];
  }
  else
  {
    v11 = result[2];
    if ( v10 == result )
    {
      *((_QWORD *)v7 + 1) = v11;
    }
    else
    {
      *((_QWORD *)v7 + 2) = v11;
      v8 = 1;
    }
    v12 = result[2];
    if ( !v12 )
    {
      goto LABEL_8;
    }
  }
  *(_QWORD *)v12 = *result;
LABEL_8:
  *(_BYTE *)(a1 + 24) = 0;
  v13 = *result;
  while ( 1 )
  {
    v14 = v13[24];
    if ( v13[24] != v8 )
    {
      break;
    }
    v13[24] = 0;
LABEL_15:
    v8 = 1;
    v15 = *(_QWORD *)(*(_QWORD *)v13 + 16LL) == (_QWORD)v13;
    v13 = *(char **)v13;
    if ( !v15 )
    {
      v8 = -1;
    }
  }
  if ( !(_BYTE)v14 )
  {
    v13[24] = -v8;
    goto LABEL_12;
  }
  v20 = 16LL;
  if ( (_BYTE)v14 != 1 )
  {
    v20 = 8LL;
  }
  v21 = *(__int64 ***)&v13[v20];
  if ( *((_BYTE *)v21 + 24) == (_BYTE)v14 )
  {
    v22 = *v21;
    v23 = (__int64 *)**v21;
    if ( (__int64 **)(*v21)[1] == v21 )
    {
      v29 = v21[2];
      v22[1] = (__int64)v29;
      if ( v29 )
      {
        *v29 = (__int64)v22;
      }
      v21[2] = v22;
    }
    else
    {
      v24 = v21[1];
      v22[2] = (__int64)v24;
      if ( v24 )
      {
        *v24 = (__int64)v22;
      }
      v21[1] = v22;
    }
    *v22 = (__int64)v21;
    if ( (__int64 *)v23[1] == v22 )
    {
      v23[1] = (__int64)v21;
      *v21 = v23;
      *((_BYTE *)v21 + 24) = 0;
      v13[24] = 0;
      v13 = *(char **)v13;
      goto LABEL_15;
    }
    v23[2] = (__int64)v21;
    *v21 = v23;
    *((_BYTE *)v21 + 24) = 0;
    v13[24] = 0;
    goto LABEL_44;
  }
  if ( *((char *)v21 + 24) == -v14 )
  {
    v30 = 1LL;
    if ( (_BYTE)v14 != 1 )
    {
      v30 = 2LL;
    }
    v31 = v21[v30];
    v32 = (_QWORD *)*v31;
    v33 = *(__int64 **)*v31;
    if ( *(__int64 **)(*v31 + 8) == v31 )
    {
      v38 = (_QWORD *)v31[2];
      v32[1] = v38;
      if ( v38 )
      {
        *v38 = v32;
      }
      v31[2] = (__int64)v32;
    }
    else
    {
      v34 = (_QWORD *)v31[1];
      v32[2] = v34;
      if ( v34 )
      {
        *v34 = v32;
      }
      v31[1] = (__int64)v32;
    }
    *v32 = v31;
    if ( (_QWORD *)v33[1] == v32 )
    {
      v33[1] = (__int64)v31;
    }
    else
    {
      v33[2] = (__int64)v31;
    }
    *v31 = (__int64)v33;
    v35 = *v33;
    if ( (__int64 *)v33[1] == v31 )
    {
      v39 = (__int64 **)v31[2];
      v33[1] = (__int64)v39;
      if ( v39 )
      {
        *v39 = v33;
      }
      v31[2] = (__int64)v33;
    }
    else
    {
      v36 = (__int64 **)v31[1];
      v33[2] = (__int64)v36;
      if ( v36 )
      {
        *v36 = v33;
      }
      v31[1] = (__int64)v33;
    }
    *v33 = (__int64)v31;
    if ( *(__int64 **)(v35 + 8) == v33 )
    {
      *(_QWORD *)(v35 + 8) = v31;
    }
    else
    {
      *(_QWORD *)(v35 + 16) = v31;
    }
    *v31 = v35;
    v13[24] = 0;
    *((_BYTE *)v21 + 24) = 0;
    if ( *((_BYTE *)v31 + 24) == (_BYTE)v14 )
    {
      v13[24] = -(char)v14;
      *((_BYTE *)v31 + 24) = 0;
    }
    else
    {
      if ( *((char *)v31 + 24) == -v14 )
      {
        *((_BYTE *)v21 + 24) = v14;
      }
      *((_BYTE *)v31 + 24) = 0;
    }
LABEL_44:
    v13 = *(char **)v13;
    goto LABEL_15;
  }
  v26 = *v21;
  v27 = (__int64 *)**v21;
  if ( (__int64 **)(*v21)[1] == v21 )
  {
    v37 = v21[2];
    v26[1] = (__int64)v37;
    if ( v37 )
    {
      *v37 = (__int64)v26;
    }
    v21[2] = v26;
  }
  else
  {
    v28 = v21[1];
    v26[2] = (__int64)v28;
    if ( v28 )
    {
      *v28 = (__int64)v26;
    }
    v21[1] = v26;
  }
  *v26 = (__int64)v21;
  if ( (__int64 *)v27[1] == v26 )
  {
    v27[1] = (__int64)v21;
  }
  else
  {
    v27[2] = (__int64)v21;
  }
  *((_BYTE *)v21 + 24) = -(char)v14;
  *v21 = v27;
LABEL_12:
  if ( (char **)a3 != result )
  {
    *(_OWORD *)result = *(_OWORD *)a3;
    *((_OWORD *)result + 1) = *(_OWORD *)(a3 + 16);
    v17 = *result;
    if ( *(_QWORD *)(*(_QWORD *)a3 + 8LL) == a3 )
    {
      *((_QWORD *)v17 + 1) = result;
    }
    else
    {
      *((_QWORD *)v17 + 2) = result;
    }
    v18 = (char ***)result[1];
    if ( v18 )
    {
      *v18 = result;
    }
    v19 = (char ***)result[2];
    if ( v19 )
    {
      *v19 = result;
    }
  }
  --*(_DWORD *)(a1 + 32);
  return result;
}
