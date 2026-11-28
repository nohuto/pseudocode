/*
 * XREFs of NtfsInsertCachedRun @ 0x1C00B5380
 * Callers:
 *     NtfsInsertCachedLcn @ 0x1C00B85F0 (NtfsInsertCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1C00B894C (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C00B4E1C (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsShrinkDelWindow @ 0x1C00B5714 (NtfsShrinkDelWindow.c)
 *     NtfsGetDelWindow @ 0x1C00B5784 (NtfsGetDelWindow.c)
 */

unsigned __int16 __fastcall NtfsInsertCachedRun(__int64 a1, _WORD *a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  _WORD *v6; // rbx
  unsigned __int16 result; // ax
  int v9; // r9d
  unsigned __int16 v10; // si
  int v11; // ebp
  unsigned __int16 *DelWindow; // rdi
  unsigned __int16 v13; // ax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  __int64 v18; // rdx
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rdi
  unsigned __int16 v21; // r8
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int16 v30; // ax
  unsigned __int16 v31; // cx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned __int16 v36; // cx
  __int64 v37; // r9
  __int64 v38; // rcx
  unsigned __int16 v39; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2 + 2452;
  result = NtfsGetCachedLengthInsertionPoint(a1, a2, a3, a4);
  v10 = result;
  if ( result == 0xFFFF )
    return result;
  v11 = a5;
  LOBYTE(v9) = 1;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow((_DWORD)v6, a5, a5, v9, (__int64)&v39);
  v13 = *DelWindow;
  if ( *DelWindow <= (unsigned __int16)v11 )
  {
    v35 = DelWindow[1];
    v14 = (unsigned __int16)v11;
    if ( (int)v35 + 1 < (unsigned __int16)v11 )
    {
      LOWORD(v11) = v11 - 1;
      memmove(
        (void *)(*(_QWORD *)v6 + 24 * v35),
        (const void *)(*(_QWORD *)v6 + 24 * v35 + 24),
        24LL * ((unsigned __int16)v11 - (int)v35));
      v36 = DelWindow[1];
      if ( v36 < (unsigned __int16)v11 )
      {
        v14 = 24LL * v36;
        v37 = (unsigned __int16)(v11 - v36);
        do
        {
          v38 = *(unsigned __int16 *)(v14 + *(_QWORD *)v6 + 16);
          v14 += 24LL;
          --*(_WORD *)(*((_QWORD *)v6 + 1) + 2 * v38);
          --v37;
        }
        while ( v37 );
      }
    }
    else
    {
      if ( (_DWORD)v35 + 1 == (unsigned __int16)v11 )
      {
        LOWORD(v11) = v11 - 1;
        LOBYTE(v14) = 1;
        v18 = 0LL;
        goto LABEL_8;
      }
      if ( v13 == (_WORD)v11 )
      {
        LOBYTE(v14) = 1;
        v18 = 1LL;
        goto LABEL_8;
      }
      if ( (_WORD)v35 != (_WORD)v11 )
        LOWORD(v11) = DelWindow[1];
    }
    v18 = 0LL;
    LOBYTE(v14) = 1;
    goto LABEL_8;
  }
  memmove(
    (void *)(*(_QWORD *)v6 + 24LL * (unsigned __int16)v11 + 24),
    (const void *)(*(_QWORD *)v6 + 24LL * (unsigned __int16)v11),
    24LL * (v13 - (unsigned __int16)v11));
  v14 = (unsigned int)(v11 + 1);
  if ( (unsigned __int16)(v11 + 1) < *DelWindow + 1 )
  {
    do
    {
      v15 = (unsigned __int16)v14;
      LOWORD(v14) = v14 + 1;
      v16 = *(unsigned __int16 *)(*(_QWORD *)v6 + 24 * v15 + 16);
      ++*(_WORD *)(*((_QWORD *)v6 + 1) + 2 * v16);
    }
    while ( (unsigned __int16)v14 < *DelWindow + 1 );
  }
  v17 = v6[27];
  if ( *DelWindow == v17 )
  {
    *(_WORD *)(*((_QWORD *)v6 + 1) + 2LL * v17) = -1;
    ++v6[27];
  }
  LOBYTE(v14) = 1;
  v18 = 1LL;
LABEL_8:
  NtfsShrinkDelWindow(v6, v18, v14, v39);
  v19 = (unsigned __int16 *)NtfsGetDelWindow((_DWORD)v6, v10, v10, 0, (__int64)&v39);
  v20 = v19;
  v21 = *v19;
  if ( *v19 > v10 )
  {
    v22 = *((_QWORD *)v6 + 1) + 2LL * v10;
    memmove((void *)(v22 + 2), (const void *)v22, 2LL * (v21 - v10));
    v23 = v10 + 1;
    v24 = (unsigned int)*v20 + 1;
    if ( (unsigned __int16)(v10 + 1) < (int)v24 )
    {
      do
      {
        v25 = v23++;
        v26 = 3LL * *(unsigned __int16 *)(*((_QWORD *)v6 + 1) + 2 * v25);
        ++*(_WORD *)(*(_QWORD *)v6 + 8 * v26 + 16);
        v24 = (unsigned int)*v20 + 1;
      }
      while ( v23 < (int)v24 );
    }
    v27 = v6[27];
    if ( *v20 == v27 )
    {
      *(_QWORD *)(*(_QWORD *)v6 + 24LL * v27 + 8) = 0LL;
      *(_WORD *)(*(_QWORD *)v6 + 24LL * (unsigned __int16)v6[27]++ + 16) = -1;
    }
    LOBYTE(v24) = 1;
    goto LABEL_14;
  }
  v24 = v19[1];
  if ( (int)v24 + 1 >= v10 )
  {
    if ( (_DWORD)v24 + 1 == v10 )
    {
      --v10;
      v24 = 0LL;
      goto LABEL_14;
    }
    if ( v21 == v10 )
    {
      LOBYTE(v24) = 1;
      goto LABEL_14;
    }
    if ( (_WORD)v24 != v10 )
      v10 = v19[1];
  }
  else
  {
    memmove(
      (void *)(*((_QWORD *)v6 + 1) + 2 * v24),
      (const void *)(*((_QWORD *)v6 + 1) + 2 * v24 + 2),
      2LL * (--v10 - (int)v24));
    v31 = v20[1];
    if ( v31 < v10 )
    {
      v32 = 2LL * v31;
      v33 = (unsigned __int16)(v10 - v31);
      do
      {
        v32 += 2LL;
        v34 = 3LL * *(unsigned __int16 *)(v32 + *((_QWORD *)v6 + 1) - 2);
        --*(_WORD *)(*(_QWORD *)v6 + 8 * v34 + 16);
        --v33;
      }
      while ( v33 );
    }
  }
  v24 = 0LL;
LABEL_14:
  NtfsShrinkDelWindow(v6, v24, 0LL, v39);
  v28 = 3LL * (unsigned __int16)v11;
  v29 = *(_QWORD *)v6;
  *(_QWORD *)(v29 + 8 * v28) = a3;
  *(_QWORD *)(v29 + 8 * v28 + 8) = a4;
  *(_WORD *)(v29 + 8 * v28 + 16) = v10;
  *(_WORD *)(*((_QWORD *)v6 + 1) + 2LL * v10) = v11;
  if ( a4 <= (unsigned __int16)v6[30] )
    ++*(_WORD *)(*((_QWORD *)v6 + 2) + 2 * a4 - 2);
  v30 = v6[27];
  if ( (_WORD)v11 == v30 )
    v6[27] = v30 + 1;
  result = v6[27];
  if ( v10 == result )
    v6[27] = ++result;
  return result;
}
