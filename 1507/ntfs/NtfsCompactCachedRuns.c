/*
 * XREFs of NtfsCompactCachedRuns @ 0x1C00FB0FC
 * Callers:
 *     NtfsAddDelWindow @ 0x1C00B4F6C (NtfsAddDelWindow.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 */

__int64 __fastcall NtfsCompactCachedRuns(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v8; // r12
  __int64 v9; // rbx
  unsigned __int16 *v10; // rax
  unsigned __int16 v11; // r14
  unsigned __int16 v12; // r8
  _WORD *i; // rcx
  unsigned __int16 v14; // r10
  __int64 v15; // r9
  __int64 v16; // rax
  __int16 v17; // r8
  __int64 v18; // rax
  int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v24; // r9
  __int64 v25; // rcx
  __int16 v26; // r8
  __int64 v27; // rcx
  int v28; // r8d
  __int64 v29; // rcx

  v5 = 0;
  v8 = -1;
  if ( a5 )
  {
    v9 = a2[3];
    v10 = (unsigned __int16 *)(a2 + 7);
  }
  else
  {
    v9 = a2[4];
    v10 = (unsigned __int16 *)a2 + 29;
  }
  v11 = -1;
  v12 = 1;
  for ( i = (_WORD *)(v9 + 4); v12 < *v10; i += 2 )
  {
    if ( v11 <= 1u )
      break;
    if ( (*(i - 2) > a4 || i[1] < a3) && (unsigned __int16)(*i - *(i - 1) - 1) < v11 )
    {
      v11 = *i - *(i - 1) - 1;
      v8 = v12;
    }
    ++v12;
  }
  if ( a5 )
  {
    memmove(
      (void *)(*a2 + 24LL * *(unsigned __int16 *)(v9 + 4LL * v8 - 4)),
      (const void *)(*a2 + 24 * (*(unsigned __int16 *)(v9 + 4LL * v8 - 2) + 1LL)),
      24LL * v11);
    v14 = 0;
    if ( v11 )
    {
      v15 = 0LL;
      do
      {
        v16 = *(unsigned __int16 *)(v9 + 4LL * v8 - 4);
        v17 = v14 + v16;
        v18 = v15 + v16;
        ++v14;
        ++v15;
        *(_WORD *)(a2[1] + 2LL * *(unsigned __int16 *)(*a2 + 24 * v18 + 16)) = v17;
      }
      while ( v14 < v11 );
    }
    v19 = *(unsigned __int16 *)(v9 + 4LL * v8 - 2);
    v20 = *(unsigned __int16 *)(v9 + 4LL * v8 - 4);
    LOWORD(v20) = v11 + v20;
    if ( (unsigned __int16)v20 < v19 + 1 )
      v20 = (unsigned int)(v19 + 1);
    for ( ; (unsigned __int16)v20 < *(_WORD *)(v9 + 4LL * v8); *(_QWORD *)(*a2 + 8 * v22 + 8) = 0LL )
    {
      v21 = (unsigned __int16)v20;
      LOWORD(v20) = v20 + 1;
      v22 = 3 * v21;
      *(_WORD *)(*a2 + 8 * v22 + 16) = -1;
    }
  }
  else
  {
    memmove(
      (void *)(a2[1] + 2LL * *(unsigned __int16 *)(v9 + 4LL * v8 - 4)),
      (const void *)(a2[1] + 2 * (*(unsigned __int16 *)(v9 + 4LL * v8 - 2) + 1LL)),
      2LL * v11);
    if ( v11 )
    {
      v24 = 0LL;
      do
      {
        v25 = *(unsigned __int16 *)(v9 + 4LL * v8 - 4);
        v26 = v25 + v5;
        v27 = v24 + v25;
        ++v5;
        ++v24;
        *(_WORD *)(*a2 + 24LL * *(unsigned __int16 *)(a2[1] + 2 * v27) + 16) = v26;
      }
      while ( v5 < v11 );
    }
    v28 = *(unsigned __int16 *)(v9 + 4LL * v8 - 2);
    v20 = *(unsigned __int16 *)(v9 + 4LL * v8 - 4);
    LOWORD(v20) = v11 + v20;
    if ( (unsigned __int16)v20 < v28 + 1 )
      v20 = (unsigned int)(v28 + 1);
    for ( ; (unsigned __int16)v20 < *(_WORD *)(v9 + 4LL * v8); *(_WORD *)(a2[1] + 2 * v29) = -1 )
    {
      v29 = (unsigned __int16)v20;
      LOWORD(v20) = v20 + 1;
    }
  }
  *(_WORD *)(v9 + 4LL * v8 - 4) += v11;
  LOBYTE(v20) = a5;
  *(_WORD *)(v9 + 4LL * v8 - 2) = *(_WORD *)(v9 + 4LL * v8 + 2);
  return NtfsDeleteDelWindow(a2, v20, v8);
}
