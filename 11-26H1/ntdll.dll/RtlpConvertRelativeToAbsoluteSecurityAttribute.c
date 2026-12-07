/*
 * XREFs of RtlpConvertRelativeToAbsoluteSecurityAttribute
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlStringCbLengthW
 */

__int64 __fastcall RtlpConvertRelativeToAbsoluteSecurityAttribute(
        unsigned int *a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned __int64 v4; // rbp
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // r13d
  unsigned int v11; // edx
  unsigned int v12; // esi
  __int64 v13; // r8
  _WORD *v14; // rbx
  unsigned int v15; // ecx
  __int64 k; // rdx
  __int64 v17; // rcx
  int v18; // r9d
  unsigned int v19; // ecx
  __int64 i; // r15
  __int64 v21; // rcx
  __int64 j; // rcx
  unsigned int v23; // edx
  unsigned int v24; // r15d
  int v25; // ecx
  char *v26; // rdx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  unsigned int v32; // ecx
  unsigned __int64 v33; // rax
  unsigned int v34; // esi
  char *v35; // rbp
  __int64 v36; // r13
  unsigned int *v37; // rcx
  unsigned int v38; // r12d
  unsigned int v39; // eax
  unsigned int v40; // esi
  __int64 v41; // r15
  __int64 v42; // rcx
  int v43; // eax
  unsigned int v44; // esi
  char *v45; // r15
  __int64 v46; // r12
  unsigned int v47; // ecx
  unsigned int v48; // eax
  unsigned int v49; // esi
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v53; // [rsp+70h] [rbp+8h] BYREF

  v4 = a2;
  v53 = 0LL;
  if ( !a1 || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a2 < 0x14 )
  {
    return (unsigned int)-1073741705;
  }
  if ( a2 < *a1 )
  {
    return (unsigned int)-1073741705;
  }
  v9 = a2 - *a1;
  if ( v9 < 4 )
  {
    return (unsigned int)-1073741705;
  }
  v8 = RtlStringCbLengthW((unsigned int *)((char *)a1 + *a1), v9, &v53);
  if ( (v8 & 0x80000000) != 0 )
  {
    return v8;
  }
  v10 = v53 + 2;
  if ( (int)v53 + 2 < (unsigned int)v53 )
  {
    return (unsigned int)-1073741675;
  }
  if ( (int)v53 + 5 < (unsigned int)(v53 + 2) )
  {
    return (unsigned int)-1073741675;
  }
  v11 = (v53 + 5) & 0xFFFFFFFC;
  v12 = v11 + 32;
  if ( v11 >= 0xFFFFFFE0 )
  {
    return (unsigned int)-1073741675;
  }
  v13 = a1[3];
  if ( (unsigned __int64)(4 * v13) > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  if ( (int)v4 - 16 < (unsigned int)(4 * v13) )
  {
    return (unsigned int)-1073741705;
  }
  v14 = a1 + 1;
  switch ( *((_WORD *)a1 + 2) )
  {
    case 1:
    case 2:
      goto LABEL_42;
    case 3:
      if ( (unsigned __int64)(8 * v13) > 0xFFFFFFFF || v11 + 8 * (_DWORD)v13 + 32 < v12 )
      {
        return (unsigned int)-1073741675;
      }
      v12 = v11 + 8 * v13 + 32;
      for ( i = 0LL; (unsigned int)i < a1[3]; i = (unsigned int)(i + 1) )
      {
        v21 = a1[i + 4];
        if ( (unsigned int)v4 < (unsigned int)v21 || (unsigned int)(v4 - v21) < 2 )
        {
          return (unsigned int)-1073741705;
        }
        v8 = RtlStringCbLengthW((unsigned int *)((char *)a1 + v21), (unsigned int)(v4 - v21), &v53);
        if ( (v8 & 0x80000000) != 0 )
        {
          return v8;
        }
        if ( (int)v53 + 2 < (unsigned int)v53
          || (int)v53 + 5 < (unsigned int)(v53 + 2)
          || (((_DWORD)v53 + 5) & 0xFFFFFFFC) + v12 < v12 )
        {
          return (unsigned int)-1073741675;
        }
        v12 += (v53 + 5) & 0xFFFFFFFC;
      }
      v14 = a1 + 1;
      goto LABEL_49;
    case 5:
      goto LABEL_19;
    case 6:
LABEL_42:
      if ( (unsigned __int64)(8 * v13) > 0xFFFFFFFF || v11 + 8 * (_DWORD)v13 + 32 < v12 )
      {
        return (unsigned int)-1073741675;
      }
      v12 = v11 + 8 * v13 + 32;
      for ( j = 0LL; (unsigned int)j < (unsigned int)v13; j = (unsigned int)(j + 1) )
      {
        v23 = a1[j + 4];
        if ( (unsigned int)v4 < v23 || (unsigned int)v4 - v23 < 8 )
        {
          return (unsigned int)-1073741705;
        }
      }
      goto LABEL_49;
  }
  if ( *((_WORD *)a1 + 2) != 16 )
  {
    goto LABEL_49;
  }
LABEL_19:
  if ( (unsigned __int64)(16 * v13) > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  v15 = 16 * v13 + v11 + 32;
  if ( v15 < v12 )
  {
    return (unsigned int)-1073741675;
  }
  for ( k = 0LL; ; k = (unsigned int)(k + 1) )
  {
    v12 = v15;
    if ( (unsigned int)k >= (unsigned int)v13 )
    {
      break;
    }
    v17 = a1[k + 4];
    if ( (unsigned int)v4 < (unsigned int)v17 || (unsigned int)(v4 - v17) < 4 )
    {
      return (unsigned int)-1073741705;
    }
    v18 = v17 + 4;
    if ( (int)v17 + 4 < (unsigned int)v17 )
    {
      return (unsigned int)-1073741675;
    }
    v19 = *(unsigned int *)((char *)a1 + v17);
    if ( (int)v4 - v18 < v19 )
    {
      return (unsigned int)-1073741705;
    }
    if ( v19 + 3 < v19 )
    {
      return (unsigned int)-1073741675;
    }
    v15 = ((v19 + 3) & 0xFFFFFFFC) + v12;
    if ( v15 < v12 )
    {
      return (unsigned int)-1073741675;
    }
  }
LABEL_49:
  if ( *a4 < v12 )
  {
    *a4 = v12;
    return (unsigned int)-1073741789;
  }
  if ( !a3 )
  {
    return (unsigned int)-1073741811;
  }
  *a4 = v12;
  memset_thunk_772440563353939046(a3, 0, v12);
  *((_WORD *)a3 + 4) = *v14;
  *((_WORD *)a3 + 5) = *((_WORD *)a1 + 3);
  a3[3] = a1[2];
  a3[4] = a1[3];
  if ( v10 >= 0xFFFFFFE0 || v10 + 35 < v10 + 32 )
  {
    return (unsigned int)-1073741675;
  }
  v24 = (v10 + 35) & 0xFFFFFFFC;
  memmove(a3 + 8, (char *)a1 + *a1, v10);
  v25 = *((unsigned __int16 *)a3 + 4);
  v26 = (char *)a3 + v24;
  *(_QWORD *)a3 = a3 + 8;
  v27 = v25 - 1;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( !v29 )
      {
        v42 = a3[4];
        v43 = 8 * v42;
        if ( (unsigned __int64)(8 * v42) > 0xFFFFFFFF )
        {
          return (unsigned int)-1073741675;
        }
        v44 = v43 + v24;
        if ( v43 + v24 < v24 )
        {
          return (unsigned int)-1073741675;
        }
        v8 = 0;
        v45 = (char *)a3 + v44;
        *((_QWORD *)a3 + 3) = v26;
        v46 = 0LL;
        if ( (_DWORD)v42 )
        {
          while ( 1 )
          {
            v8 = RtlStringCbLengthW((unsigned int *)((char *)a1 + a1[v46 + 4]), v4, &v53);
            if ( (v8 & 0x80000000) != 0 )
            {
              break;
            }
            v47 = v53 + 2;
            if ( (int)v53 + 2 < (unsigned int)v53 )
            {
              return (unsigned int)-1073741675;
            }
            v48 = v47 + v44;
            if ( v47 + v44 < v44 )
            {
              return (unsigned int)-1073741675;
            }
            v49 = v47 + (v44 | 3);
            if ( v49 < v48 )
            {
              return (unsigned int)-1073741675;
            }
            v8 = 0;
            memmove(v45, (char *)a1 + a1[v46 + 4], v47);
            *(_QWORD *)(*((_QWORD *)a3 + 3) + 8 * v46) = v45;
            v46 = (unsigned int)(v46 + 1);
            if ( (unsigned int)v46 >= a3[4] )
            {
              return v8;
            }
            v44 = v49 & 0xFFFFFFFC;
            v45 = (char *)a3 + v44;
          }
        }
        return v8;
      }
      v30 = v29 - 2;
      if ( !v30 )
      {
LABEL_60:
        v32 = a3[4];
        v33 = 16LL * v32;
        if ( v33 <= 0xFFFFFFFF )
        {
          v34 = v33 + v24;
          if ( (unsigned int)v33 + v24 >= v24 )
          {
            v8 = 0;
            v35 = (char *)a3 + v34;
            *((_QWORD *)a3 + 3) = v26;
            v36 = 0LL;
            if ( !v32 )
            {
              return v8;
            }
            while ( 1 )
            {
              v37 = &a1[v36];
              v38 = *(unsigned int *)((char *)a1 + v37[4]);
              v39 = v38 + v34;
              if ( v38 + v34 < v34 )
              {
                break;
              }
              v40 = v38 + (v34 | 3);
              if ( v40 < v39 )
              {
                break;
              }
              v41 = 2LL * (unsigned int)v36;
              v8 = 0;
              *(_QWORD *)(*((_QWORD *)a3 + 3) + 16LL * (unsigned int)v36) = 0LL;
              if ( v38 )
              {
                memmove(v35, (char *)a1 + v37[4] + 4, v38);
                *(_QWORD *)(*((_QWORD *)a3 + 3) + 16LL * (unsigned int)v36) = v35;
              }
              v36 = (unsigned int)(v36 + 1);
              *(_DWORD *)(*((_QWORD *)a3 + 3) + 8 * v41 + 8) = v38;
              if ( (unsigned int)v36 >= a3[4] )
              {
                return v8;
              }
              v34 = v40 & 0xFFFFFFFC;
              v35 = (char *)a3 + v34;
            }
          }
        }
        return (unsigned int)-1073741675;
      }
      v31 = v30 - 1;
      if ( v31 )
      {
        if ( v31 == 10 )
        {
          goto LABEL_60;
        }
        return (unsigned int)-1073741705;
      }
    }
  }
  v50 = a3[4];
  if ( (unsigned __int64)(8 * v50) > 0xFFFFFFFF || v24 + 8 * (_DWORD)v50 < v24 )
  {
    return (unsigned int)-1073741675;
  }
  v8 = 0;
  *((_QWORD *)a3 + 3) = v26;
  v51 = 0LL;
  if ( (_DWORD)v50 )
  {
    do
    {
      *(_QWORD *)(*((_QWORD *)a3 + 3) + 8 * v51) = *(_QWORD *)((char *)a1 + a1[v51 + 4]);
      v51 = (unsigned int)(v51 + 1);
    }
    while ( (unsigned int)v51 < a3[4] );
  }
  return v8;
}
