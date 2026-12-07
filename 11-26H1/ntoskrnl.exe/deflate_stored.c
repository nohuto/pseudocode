/*
 * XREFs of deflate_stored
 * Callers:
 *     deflate
 * Callees:
 *     _tr_stored_block
 *     flush_pending
 *     memmove
 *     read_buf
 */

__int64 __fastcall deflate_stored(__int64 a1, int a2)
{
  unsigned int v3; // r13d
  BOOL v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // esi
  unsigned int v9; // r12d
  unsigned int v10; // eax
  unsigned int v11; // ecx
  _QWORD *v12; // rax
  unsigned int v13; // r14d
  __int64 v14; // rdx
  void *v15; // rcx
  int v16; // edx
  int v17; // eax
  __int64 v18; // rcx
  size_t v19; // r8
  char *v20; // rcx
  unsigned int v21; // eax
  int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // edx
  unsigned int v26; // esi
  __int64 v27; // rax
  int v28; // ecx
  unsigned int v29; // edx
  char *v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // ebx
  int v34; // ecx
  unsigned int v35; // ecx
  __int64 v36; // rdx
  unsigned int v37; // ebx
  unsigned int v38; // eax
  unsigned int v39; // ecx
  __int64 v40; // rcx
  int v41; // [rsp+70h] [rbp+8h]

  v3 = *(_DWORD *)(a1 + 148);
  if ( *(_DWORD *)(a1 + 24) - 5 <= v3 )
  {
    v3 = *(_DWORD *)(a1 + 24) - 5;
  }
  v5 = 0;
  v41 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  do
  {
    v6 = (*(_DWORD *)(a1 + 5984) + 42) >> 3;
    v7 = *(_DWORD *)(*(_QWORD *)a1 + 24LL);
    if ( v7 < v6 )
    {
      break;
    }
    v8 = v7 - v6;
    v9 = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 212);
    v10 = 0xFFFF;
    v11 = v9 + *(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( v11 < 0xFFFF )
    {
      v10 = v9 + *(_DWORD *)(*(_QWORD *)a1 + 8LL);
    }
    if ( v10 <= v8 )
    {
      v8 = v10;
    }
    if ( v8 < v3 && (!v8 && a2 != 4 || !a2 || v8 != v11) )
    {
      break;
    }
    v5 = a2 == 4 && v8 == v11;
    tr_stored_block(a1, 0LL, 0, v5);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40) - 4) + *(_QWORD *)(a1 + 16)) = v8;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40) - 3) + *(_QWORD *)(a1 + 16)) = BYTE1(v8);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40) - 2) + *(_QWORD *)(a1 + 16)) = ~(_BYTE)v8;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40) - 1) + *(_QWORD *)(a1 + 16)) = (unsigned __int16)~(_WORD)v8 >> 8;
    flush_pending(*(_QWORD *)a1);
    if ( v9 )
    {
      if ( v9 > v8 )
      {
        v9 = v8;
      }
      memmove(*(void **)(*(_QWORD *)a1 + 16LL), (const void *)(*(_QWORD *)(a1 + 160) + *(int *)(a1 + 212)), v9);
      *(_QWORD *)(*(_QWORD *)a1 + 16LL) += v9;
      *(_DWORD *)(*(_QWORD *)a1 + 24LL) -= v9;
      *(_DWORD *)(*(_QWORD *)a1 + 28LL) += v9;
      *(_DWORD *)(a1 + 212) += v9;
      v8 -= v9;
    }
    if ( v8 )
    {
      read_buf(*(_QWORD *)a1, *(__m128i **)(*(_QWORD *)a1 + 16LL), v8);
      *(_QWORD *)(*(_QWORD *)a1 + 16LL) += v8;
      *(_DWORD *)(*(_QWORD *)a1 + 24LL) -= v8;
      *(_DWORD *)(*(_QWORD *)a1 + 28LL) += v8;
    }
  }
  while ( !v5 );
  v12 = *(_QWORD **)a1;
  v13 = v41 - *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  if ( v41 != *(_DWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    v14 = *(unsigned int *)(a1 + 148);
    if ( v13 < (unsigned int)v14 )
    {
      v18 = *(unsigned int *)(a1 + 228);
      if ( *(_DWORD *)(a1 + 168) - (int)v18 <= v13 )
      {
        v19 = (unsigned int)(v18 - v14);
        v20 = *(char **)(a1 + 160);
        *(_DWORD *)(a1 + 228) = v19;
        memmove(v20, &v20[v14], v19);
        v21 = *(_DWORD *)(a1 + 5972);
        if ( v21 < 2 )
        {
          *(_DWORD *)(a1 + 5972) = v21 + 1;
        }
        v18 = *(unsigned int *)(a1 + 228);
        if ( *(_DWORD *)(a1 + 5976) > (unsigned int)v18 )
        {
          *(_DWORD *)(a1 + 5976) = v18;
        }
      }
      memmove((void *)(*(_QWORD *)(a1 + 160) + v18), (const void *)(**(_QWORD **)a1 - v13), v13);
      *(_DWORD *)(a1 + 228) += v13;
      v22 = *(_DWORD *)(a1 + 5976);
      v16 = *(_DWORD *)(a1 + 228);
      v23 = *(_DWORD *)(a1 + 148) - v22;
      if ( v13 <= v23 )
      {
        v23 = v13;
      }
      v17 = v22 + v23;
    }
    else
    {
      v15 = *(void **)(a1 + 160);
      *(_DWORD *)(a1 + 5972) = 2;
      memmove(v15, (const void *)(*v12 - (unsigned int)v14), (unsigned int)v14);
      v16 = *(_DWORD *)(a1 + 148);
      v17 = v16;
      *(_DWORD *)(a1 + 228) = v16;
    }
    *(_DWORD *)(a1 + 5976) = v17;
    *(_DWORD *)(a1 + 212) = v16;
  }
  v24 = *(_DWORD *)(a1 + 228);
  if ( *(_DWORD *)(a1 + 5988) < v24 )
  {
    *(_DWORD *)(a1 + 5988) = v24;
  }
  if ( v5 )
  {
    return 3LL;
  }
  if ( (a2 & 0xFFFFFFFB) != 0 && !*(_DWORD *)(*(_QWORD *)a1 + 8LL) && v24 == *(_DWORD *)(a1 + 212) )
  {
    return 1LL;
  }
  v26 = *(_DWORD *)(a1 + 168) - v24;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 8LL) > v26 )
  {
    v27 = *(unsigned int *)(a1 + 148);
    v28 = *(_DWORD *)(a1 + 212);
    if ( v28 >= (int)v27 )
    {
      v29 = v24 - v27;
      *(_DWORD *)(a1 + 212) = v28 - v27;
      v30 = *(char **)(a1 + 160);
      *(_DWORD *)(a1 + 228) = v29;
      memmove(v30, &v30[v27], v29);
      v31 = *(_DWORD *)(a1 + 5972);
      if ( v31 < 2 )
      {
        *(_DWORD *)(a1 + 5972) = v31 + 1;
      }
      v26 += *(_DWORD *)(a1 + 148);
      v32 = *(_DWORD *)(a1 + 228);
      if ( *(_DWORD *)(a1 + 5976) > v32 )
      {
        *(_DWORD *)(a1 + 5976) = v32;
      }
    }
  }
  v33 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  if ( v26 <= v33 )
  {
    v33 = v26;
  }
  if ( v33 )
  {
    read_buf(*(_QWORD *)a1, (__m128i *)(*(_QWORD *)(a1 + 160) + *(unsigned int *)(a1 + 228)), v33);
    v34 = *(_DWORD *)(a1 + 5976);
    *(_DWORD *)(a1 + 228) += v33;
    if ( v33 > *(_DWORD *)(a1 + 148) - v34 )
    {
      v33 = *(_DWORD *)(a1 + 148) - v34;
    }
    *(_DWORD *)(a1 + 5976) = v34 + v33;
  }
  v35 = *(_DWORD *)(a1 + 228);
  if ( *(_DWORD *)(a1 + 5988) < v35 )
  {
    *(_DWORD *)(a1 + 5988) = v35;
  }
  v36 = *(int *)(a1 + 212);
  v37 = *(_DWORD *)(a1 + 24) - ((*(_DWORD *)(a1 + 5984) + 42) >> 3);
  if ( v37 > 0xFFFF )
  {
    v37 = 0xFFFF;
  }
  v38 = *(_DWORD *)(a1 + 148);
  v39 = v35 - v36;
  if ( v37 <= v38 )
  {
    v38 = v37;
  }
  if ( v39 >= v38 )
  {
    goto LABEL_69;
  }
  if ( v39 )
  {
    if ( !a2 )
    {
      return v5 ? 2 : 0;
    }
  }
  else if ( a2 != 4 )
  {
    return v5 ? 2 : 0;
  }
  if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
  {
LABEL_69:
    if ( v39 <= v37 )
    {
      v37 = v39;
    }
    v5 = a2 == 4 && !*(_DWORD *)(*(_QWORD *)a1 + 8LL) && v37 == v39;
    tr_stored_block(a1, *(_QWORD *)(a1 + 160) + v36, v37, v5);
    v40 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 212) += v37;
    flush_pending(v40);
  }
  return v5 ? 2 : 0;
}
