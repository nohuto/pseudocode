/*
 * XREFs of CreateNewEventEntry
 * Callers:
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     CBufferAllocate
 *     memmove
 */

__int64 __fastcall CreateNewEventEntry(
        char a1,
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
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  __int64 v17; // rsi
  char *v18; // r12
  char v19; // al
  unsigned __int8 v20; // r14
  unsigned __int8 v21; // bp
  char *v22; // rdi
  __int128 v23; // xmm0
  __int64 v24; // rsi
  size_t v25; // r8
  void *v26; // r14
  size_t v28; // r8
  void *v29; // rax
  const void *v30; // rdx
  __int128 v31; // [rsp+20h] [rbp-58h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v10 = 0;
  *a7 = 0LL;
  v31 = 0LL;
  if ( a3 )
  {
    do
    {
      v13 = *(unsigned int *)(a4 + 16LL * v10 + 8);
      if ( v10 >= 2u )
      {
        v8 += v13;
      }
      v14 = v13 + v7;
      if ( v10 >= 2u )
      {
        v14 = v7;
      }
      ++v10;
      v7 = v14;
    }
    while ( v10 < a3 );
    if ( (unsigned __int64)(v8 + v14) > 0xFFFF )
    {
      return 3221225621LL;
    }
  }
  v15 = 16LL * a3;
  if ( !(unsigned int)CBufferAllocate(a1, &v31, v8 + v15 + 46) )
  {
    return 3221225495LL;
  }
  v16 = *((_QWORD *)&v31 + 1);
  if ( a3 && *((_QWORD *)&v31 + 1) >= v15 )
  {
    v17 = v31;
    v16 = *((_QWORD *)&v31 + 1) - v15;
    v18 = (char *)(v31 + v15);
  }
  else
  {
    v18 = (char *)v31;
    v17 = 0LL;
  }
  v19 = a5;
  v20 = 0;
  v21 = a5 + 2;
  if ( a5 != -2 )
  {
    do
    {
      if ( v20 >= 2u )
      {
        v28 = *(unsigned int *)(a4 + 16LL * v20 + 8);
        if ( (_DWORD)v28 && v16 >= v28 )
        {
          v29 = v18;
          v18 += v28;
          v16 -= v28;
        }
        else
        {
          v29 = 0LL;
        }
        v30 = *(const void **)(a4 + 16LL * v20);
        *(_QWORD *)&v31 = v29;
        memmove(v29, v30, v28);
        *(_QWORD *)(v17 + 16LL * v20) = v31;
        *(_DWORD *)(v17 + 16LL * v20 + 12) = *(_DWORD *)(a4 + 16LL * v20 + 12);
        *(_DWORD *)(v17 + 16LL * v20 + 8) = *(_DWORD *)(a4 + 16LL * v20 + 8);
      }
      else
      {
        *(_OWORD *)(v17 + 16LL * v20) = *(_OWORD *)(a4 + 16LL * v20);
      }
      ++v20;
    }
    while ( v20 < v21 );
    v19 = a5;
  }
  if ( v16 < 0x2E )
  {
    v22 = 0LL;
  }
  else
  {
    v22 = v18;
    v18 += 46;
    v16 -= 46LL;
  }
  *((_QWORD *)v22 + 2) = v17;
  v23 = *a2;
  v22[45] = v19;
  *(_OWORD *)v22 = v23;
  v22[44] = a3;
  *((_DWORD *)v22 + 10) = a6;
  while ( v21 < a3 )
  {
    v24 = 2LL * v21;
    v25 = *(unsigned int *)(a4 + 16LL * v21 + 8);
    if ( (_DWORD)v25 && v16 >= v25 )
    {
      v26 = v18;
      v18 += v25;
      v16 -= v25;
    }
    else
    {
      v26 = 0LL;
    }
    memmove(v26, *(const void **)(a4 + 16LL * v21++), v25);
    *(_QWORD *)(*((_QWORD *)v22 + 2) + 8 * v24) = v26;
    *(_DWORD *)(*((_QWORD *)v22 + 2) + 8 * v24 + 12) = *(_DWORD *)(a4 + 8 * v24 + 12);
    *(_DWORD *)(*((_QWORD *)v22 + 2) + 8 * v24 + 8) = *(_DWORD *)(a4 + 8 * v24 + 8);
  }
  *a7 = v22;
  return 0LL;
}
