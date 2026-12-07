/*
 * XREFs of LdrpMergeNodes
 * Callers:
 *     LdrpCondenseGraphRecurse
 * Callees:
 *     LdrpLogInternal
 *     RtlFreeHeap_0
 */

int __fastcall LdrpMergeNodes(__int64 a1, _QWORD **a2)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // r8
  _QWORD *v14; // rdx
  _QWORD *i; // rcx
  _QWORD *v16; // rdi
  __int64 v17; // rdx
  _QWORD *v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // r8
  _QWORD *v21; // r9
  _QWORD *v22; // rax
  void *v23; // r8
  HANDLE v24; // rcx
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  _QWORD **v27; // r14
  _QWORD **v28; // rsi
  _QWORD *j; // rdi
  _QWORD **v30; // rax
  HANDLE v31; // rcx
  _QWORD *v32; // rdi
  __int64 v33; // r9
  _QWORD *v34; // r8
  HANDLE v35; // rcx
  _QWORD *v36; // rdx
  _QWORD *v37; // rax
  _QWORD *k; // rcx
  _QWORD *v39; // rax
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx

  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrddag.c",
    1032LL,
    "LdrpMergeNodes",
    2,
    "Merging a cycle rooted at %wZ.\n",
    *(_QWORD *)a1 - 72LL);
  v4 = *a2;
  do
  {
    v5 = (_QWORD *)*(v4 - 8);
    v6 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5
      || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5)
      || (*v7 = v6,
          *(_QWORD *)(v6 + 8) = v7,
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrddag.c",
            1068LL,
            "LdrpMergeNodes",
            2,
            "Adding cyclic module %wZ.\n",
            v5 - 9),
          *(v5 - 1) = a1,
          v8 = *(_QWORD **)(a1 + 8),
          *v8 != a1) )
    {
      __fastfail(3u);
    }
    v5[1] = v8;
    *v5 = a1;
    *v8 = v5;
    *(_QWORD *)(a1 + 8) = v5;
    *(_DWORD *)(a1 + 24) += *((_DWORD *)v4 - 10);
    *((_DWORD *)v4 - 10) = 0;
    *((_DWORD *)v4 - 2) = -5;
    v9 = (_QWORD *)*(v4 - 3);
    v10 = v9;
    do
    {
      v10 = (_QWORD *)*v10;
      v10[3] = a1;
    }
    while ( v10 != v9 );
    v11 = (_QWORD *)*(v4 - 2);
    v12 = v11;
    do
    {
      v12 = (_QWORD *)*v12;
      *(v12 - 1) = a1;
    }
    while ( v12 != v11 );
    v4 = (_QWORD *)*v4;
  }
  while ( v4 );
  v13 = *(_QWORD **)(a1 + 40);
  v14 = v13;
  for ( i = (_QWORD *)*v13; ; i = (_QWORD *)*v14 )
  {
    if ( i[1] == a1 )
    {
      v12 = (_QWORD *)*i;
      *v14 = *i;
      if ( *(_QWORD **)(a1 + 40) == i )
      {
        v12 = 0LL;
        if ( v14 != i )
        {
          v12 = v14;
        }
        *(_QWORD *)(a1 + 40) = v12;
      }
      *i = 0LL;
    }
    else
    {
      v14 = i;
    }
    if ( i == v13 )
    {
      break;
    }
  }
  v16 = *a2;
  do
  {
    while ( 1 )
    {
      v25 = (_QWORD *)*(v16 - 3);
      if ( !v25 )
      {
        break;
      }
      v26 = (_QWORD *)*v25;
      if ( (_QWORD *)*v25 == v25 )
      {
        *(v16 - 3) = 0LL;
      }
      else
      {
        v12 = (_QWORD *)*v26;
        *v25 = *v26;
      }
      if ( !v26 )
      {
        break;
      }
      v17 = v26[1];
      if ( v17 == a1 )
      {
        *v26 = 0LL;
      }
      else
      {
        v18 = *(_QWORD **)(a1 + 40);
        if ( v18 )
        {
          v19 = *(_QWORD **)(a1 + 40);
          while ( 1 )
          {
            v19 = (_QWORD *)*v19;
            if ( v19[1] == v17 )
            {
              break;
            }
            if ( v19 == v18 )
            {
              v12 = (_QWORD *)*v18;
              *v26 = *v18;
              *v18 = v26;
              goto LABEL_37;
            }
          }
          v20 = *(_QWORD **)(v17 + 48);
          v21 = v26 + 2;
          while ( (_QWORD *)*v20 != v21 )
          {
            v20 = (_QWORD *)*v20;
          }
          *v20 = *v21;
          if ( *(_QWORD **)(v17 + 48) == v21 )
          {
            v22 = 0LL;
            if ( v20 != v21 )
            {
              v22 = v20;
            }
            *(_QWORD *)(v17 + 48) = v22;
          }
          v23 = v26;
          v24 = LdrpHeap;
          --*(_DWORD *)(v17 + 24);
          LODWORD(v12) = RtlFreeHeap_0(v24, 0, v23);
        }
        else
        {
          *v26 = v26;
LABEL_37:
          *(_QWORD *)(a1 + 40) = v26;
        }
      }
    }
    v16 = (_QWORD *)*v16;
  }
  while ( v16 );
  v27 = *(_QWORD ***)(a1 + 48);
  v28 = v27;
  for ( j = *v27; ; j = *v28 )
  {
    if ( j[1] == a1 )
    {
      *v28 = (_QWORD *)*j;
      if ( *(_QWORD **)(a1 + 48) == j )
      {
        v30 = 0LL;
        if ( v28 != j )
        {
          v30 = v28;
        }
        *(_QWORD *)(a1 + 48) = v30;
      }
      v31 = LdrpHeap;
      --*(_DWORD *)(a1 + 24);
      LODWORD(v12) = RtlFreeHeap_0(v31, 0, j - 2);
    }
    else
    {
      v28 = (_QWORD **)j;
    }
    if ( j == v27 )
    {
      break;
    }
  }
  v32 = *a2;
  do
  {
    while ( 1 )
    {
      v40 = (_QWORD *)*(v32 - 2);
      if ( !v40 )
      {
        break;
      }
      v41 = (_QWORD *)*v40;
      if ( (_QWORD *)*v40 == v40 )
      {
        *(v32 - 2) = 0LL;
      }
      else
      {
        v12 = (_QWORD *)*v41;
        *v40 = *v41;
      }
      if ( !v41 )
      {
        break;
      }
      v33 = v41[1];
      v34 = v41 - 2;
      if ( v33 == a1 )
      {
        goto LABEL_56;
      }
      v36 = *(_QWORD **)(a1 + 48);
      if ( v36 )
      {
        v37 = *(_QWORD **)(a1 + 48);
        while ( 1 )
        {
          v37 = (_QWORD *)*v37;
          if ( v37[1] == v33 )
          {
            break;
          }
          if ( v37 == v36 )
          {
            v12 = (_QWORD *)*v36;
            *v41 = *v36;
            *v36 = v41;
            goto LABEL_70;
          }
        }
        for ( k = *(_QWORD **)(v33 + 40); (_QWORD *)*k != v34; k = (_QWORD *)*k )
        {
          ;
        }
        *k = *v34;
        if ( *(_QWORD **)(v33 + 40) == v34 )
        {
          v39 = 0LL;
          if ( k != v34 )
          {
            v39 = k;
          }
          *(_QWORD *)(v33 + 40) = v39;
        }
LABEL_56:
        v35 = LdrpHeap;
        --*(_DWORD *)(a1 + 24);
        LODWORD(v12) = RtlFreeHeap_0(v35, 0, v34);
      }
      else
      {
        *v41 = v41;
LABEL_70:
        *(_QWORD *)(a1 + 48) = v41;
      }
    }
    v32 = (_QWORD *)*v32;
  }
  while ( v32 );
  return (int)v12;
}
