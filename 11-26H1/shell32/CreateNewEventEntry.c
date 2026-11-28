/*
 * XREFs of CreateNewEventEntry @ 0x180069C2C
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x180069930 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CreateNewEventEntry(__int128 *a1, unsigned __int8 a2, __int64 a3, char a4, int a5, char **a6)
{
  __int64 v6; // rbx
  __int64 v7; // r10
  unsigned __int8 v9; // r11
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rdi
  SIZE_T v15; // rbx
  HANDLE ProcessHeap; // rax
  char *v17; // rax
  char *v18; // r14
  char *v19; // rsi
  unsigned __int8 v20; // r15
  unsigned __int8 v21; // bp
  size_t v22; // r8
  char *v23; // rax
  char *v24; // rdi
  __int128 v25; // xmm0
  __int64 v26; // r14
  size_t v27; // r8
  char *v28; // r15
  char *v30; // [rsp+20h] [rbp-48h]

  v6 = 0LL;
  v7 = 0LL;
  v9 = 0;
  *a6 = 0LL;
  if ( a2 )
  {
    do
    {
      v12 = *(unsigned int *)(a3 + 16LL * v9 + 8);
      if ( v9 >= 2u )
        v7 += v12;
      v13 = v12 + v6;
      if ( v9 >= 2u )
        v13 = v6;
      ++v9;
      v6 = v13;
    }
    while ( v9 < a2 );
    if ( (unsigned __int64)(v7 + v13) > 0xFFFF )
      return 534LL;
  }
  v14 = 16LL * a2;
  v15 = v7 + v14 + 46;
  if ( !v15 )
    return 8LL;
  ProcessHeap = GetProcessHeap();
  v17 = (char *)HeapAlloc(ProcessHeap, 8u, v15);
  v18 = v17;
  if ( !v17 )
    return 8LL;
  if ( a2 && v15 >= v14 )
  {
    v19 = &v17[v14];
    v15 -= v14;
  }
  else
  {
    v19 = v17;
    v18 = 0LL;
  }
  v20 = 0;
  v21 = a4 + 2;
  if ( v21 )
  {
    do
    {
      if ( v20 < 2u )
      {
        *(_OWORD *)&v18[16 * v20] = *(_OWORD *)(a3 + 16LL * v20);
      }
      else
      {
        v22 = *(unsigned int *)(a3 + 16LL * v20 + 8);
        if ( (_DWORD)v22 && v15 >= v22 )
        {
          v23 = v19;
          v19 += v22;
          v15 -= v22;
        }
        else
        {
          v23 = 0LL;
        }
        v30 = v23;
        memcpy_0(v23, *(const void **)(a3 + 16LL * v20), v22);
        *(_QWORD *)&v18[16 * v20] = v30;
        *(_DWORD *)&v18[16 * v20 + 12] = *(_DWORD *)(a3 + 16LL * v20 + 12);
        *(_DWORD *)&v18[16 * v20 + 8] = *(_DWORD *)(a3 + 16LL * v20 + 8);
      }
      ++v20;
    }
    while ( v20 < v21 );
  }
  if ( v15 < 0x2E )
  {
    v24 = 0LL;
  }
  else
  {
    v24 = v19;
    v19 += 46;
    v15 -= 46LL;
  }
  *((_QWORD *)v24 + 2) = v18;
  v25 = *a1;
  v24[45] = a4;
  *((_DWORD *)v24 + 10) = a5;
  *(_OWORD *)v24 = v25;
  v24[44] = a2;
  while ( v21 < a2 )
  {
    v26 = 2LL * v21;
    v27 = *(unsigned int *)(a3 + 16LL * v21 + 8);
    if ( (_DWORD)v27 && v15 >= v27 )
    {
      v28 = v19;
      v19 += v27;
      v15 -= v27;
    }
    else
    {
      v28 = 0LL;
    }
    memcpy_0(v28, *(const void **)(a3 + 16LL * v21++), v27);
    *(_QWORD *)(*((_QWORD *)v24 + 2) + 8 * v26) = v28;
    *(_DWORD *)(*((_QWORD *)v24 + 2) + 8 * v26 + 12) = *(_DWORD *)(a3 + 8 * v26 + 12);
    *(_DWORD *)(*((_QWORD *)v24 + 2) + 8 * v26 + 8) = *(_DWORD *)(a3 + 8 * v26 + 8);
  }
  *a6 = v24;
  return 0LL;
}
