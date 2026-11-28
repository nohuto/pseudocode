/*
 * XREFs of CreateNewEventEntry @ 0x1400818CC
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x14007FB30 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     CBufferAllocate @ 0x140081B00 (CBufferAllocate.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall CreateNewEventEntry(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        char a5,
        int a6,
        _QWORD *a7)
{
  __int64 v7; // rbx
  __int64 v8; // r10
  unsigned __int8 v10; // r11
  char v12; // r9
  __int64 v13; // rax
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  __int64 v16; // rsi
  char *v17; // r12
  char v18; // al
  unsigned __int8 v19; // r14
  unsigned __int8 v20; // bp
  char *v21; // rdi
  __int128 v22; // xmm0
  __int64 v23; // rsi
  size_t v24; // r8
  void *v25; // r14
  size_t v27; // r8
  void *v28; // rax
  const void *v29; // rdx
  __int128 v30; // [rsp+20h] [rbp-58h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v10 = 0;
  v12 = a1;
  *a7 = 0LL;
  v30 = 0LL;
  if ( a3 )
  {
    do
    {
      a1 = *(unsigned int *)(a4 + 16LL * v10 + 8);
      if ( v10 >= 2u )
        v8 += a1;
      v13 = a1 + v7;
      if ( v10 >= 2u )
        v13 = v7;
      ++v10;
      v7 = v13;
    }
    while ( v10 < a3 );
    if ( (unsigned __int64)(v8 + v13) > 0xFFFF )
      return 3221225621LL;
  }
  v14 = 16LL * a3;
  LOBYTE(a1) = v12;
  if ( !(unsigned int)CBufferAllocate(a1, &v30, v8 + v14 + 46) )
    return 3221225495LL;
  v15 = *((_QWORD *)&v30 + 1);
  if ( a3 && *((_QWORD *)&v30 + 1) >= v14 )
  {
    v16 = v30;
    v15 = *((_QWORD *)&v30 + 1) - v14;
    v17 = (char *)(v30 + v14);
  }
  else
  {
    v17 = (char *)v30;
    v16 = 0LL;
  }
  v18 = a5;
  v19 = 0;
  v20 = a5 + 2;
  if ( a5 != -2 )
  {
    do
    {
      if ( v19 >= 2u )
      {
        v27 = *(unsigned int *)(a4 + 16LL * v19 + 8);
        if ( (_DWORD)v27 && v15 >= v27 )
        {
          v28 = v17;
          v17 += v27;
          v15 -= v27;
        }
        else
        {
          v28 = 0LL;
        }
        v29 = *(const void **)(a4 + 16LL * v19);
        *(_QWORD *)&v30 = v28;
        memmove(v28, v29, v27);
        *(_QWORD *)(v16 + 16LL * v19) = v30;
        *(_DWORD *)(v16 + 16LL * v19 + 12) = *(_DWORD *)(a4 + 16LL * v19 + 12);
        *(_DWORD *)(v16 + 16LL * v19 + 8) = *(_DWORD *)(a4 + 16LL * v19 + 8);
      }
      else
      {
        *(_OWORD *)(v16 + 16LL * v19) = *(_OWORD *)(a4 + 16LL * v19);
      }
      ++v19;
    }
    while ( v19 < v20 );
    v18 = a5;
  }
  if ( v15 < 0x2E )
  {
    v21 = 0LL;
  }
  else
  {
    v21 = v17;
    v17 += 46;
    v15 -= 46LL;
  }
  *((_QWORD *)v21 + 2) = v16;
  v22 = *a2;
  v21[45] = v18;
  *(_OWORD *)v21 = v22;
  v21[44] = a3;
  *((_DWORD *)v21 + 10) = a6;
  while ( v20 < a3 )
  {
    v23 = 2LL * v20;
    v24 = *(unsigned int *)(a4 + 16LL * v20 + 8);
    if ( (_DWORD)v24 && v15 >= v24 )
    {
      v25 = v17;
      v17 += v24;
      v15 -= v24;
    }
    else
    {
      v25 = 0LL;
    }
    memmove(v25, *(const void **)(a4 + 16LL * v20++), v24);
    *(_QWORD *)(*((_QWORD *)v21 + 2) + 8 * v23) = v25;
    *(_DWORD *)(*((_QWORD *)v21 + 2) + 8 * v23 + 12) = *(_DWORD *)(a4 + 8 * v23 + 12);
    *(_DWORD *)(*((_QWORD *)v21 + 2) + 8 * v23 + 8) = *(_DWORD *)(a4 + 8 * v23 + 8);
  }
  *a7 = v21;
  return 0LL;
}
