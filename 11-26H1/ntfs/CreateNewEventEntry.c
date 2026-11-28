/*
 * XREFs of CreateNewEventEntry @ 0x140031A84
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x140031614 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     CBufferAllocate @ 0x1400416B0 (CBufferAllocate.c)
 *     memmove @ 0x14005A340 (memmove.c)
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
  __int64 v7; // rbp
  __int64 v8; // rax
  __int64 v10; // r10
  unsigned __int64 v11; // rcx
  unsigned __int8 v12; // r8
  unsigned int *v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  __int64 v19; // rsi
  char *v20; // r14
  char v21; // al
  unsigned __int8 v22; // r12
  unsigned __int8 v23; // cl
  const void **v24; // rbx
  __int64 v25; // rdx
  size_t v26; // r8
  void *v27; // rax
  _DWORD *v28; // rcx
  char *v29; // rbx
  __int128 v30; // xmm0
  const void **v31; // rsi
  __int64 v32; // r12
  size_t v33; // r8
  void *v34; // rbp
  char *v35; // rdx
  int v36; // eax
  void *v37; // [rsp+28h] [rbp-50h]
  __int128 v38; // [rsp+30h] [rbp-48h] BYREF

  v7 = a3;
  v8 = 0LL;
  v10 = 0LL;
  v11 = (unsigned __int64)a7;
  v12 = 0;
  v38 = 0LL;
  *a7 = 0LL;
  if ( (_BYTE)v7 )
  {
    v14 = (unsigned int *)(a4 + 8);
    do
    {
      v11 = *v14;
      v15 = v8;
      v14 += 4;
      if ( v12 >= 2u )
        v10 += v11;
      v8 += v11;
      if ( v12 >= 2u )
        v8 = v15;
      ++v12;
    }
    while ( v12 < (unsigned __int8)v7 );
    if ( (unsigned __int64)(v10 + v8) > 0xFFFF )
      return 3221225621LL;
  }
  v17 = 16 * v7;
  LOBYTE(v11) = a1;
  if ( !(unsigned int)CBufferAllocate(v11, &v38, v10 + 16 * v7 + 46) )
    return 3221225495LL;
  v18 = *((_QWORD *)&v38 + 1);
  if ( v17 && *((_QWORD *)&v38 + 1) >= v17 )
  {
    v19 = v38;
    v18 = *((_QWORD *)&v38 + 1) - v17;
    v20 = (char *)(v17 + v38);
  }
  else
  {
    v20 = (char *)v38;
    v19 = 0LL;
  }
  v21 = a5;
  v22 = 0;
  v23 = a5 + 2;
  if ( a5 != -2 )
  {
    v24 = (const void **)(a4 + 8);
    v25 = v19 - a4;
    *(_QWORD *)&v38 = v19 - a4;
    do
    {
      if ( v22 < 2u )
      {
        *(_OWORD *)((char *)v24 + v25 - 8) = *(_OWORD *)(v24 - 1);
      }
      else
      {
        v26 = *(unsigned int *)v24;
        if ( *(_DWORD *)v24 && v18 >= v26 )
        {
          v27 = v20;
          v20 += v26;
          v18 -= v26;
        }
        else
        {
          v27 = 0LL;
        }
        v37 = v27;
        memmove(v27, *(v24 - 1), v26);
        v25 = v38;
        v28 = (_DWORD *)((char *)v24 + v38);
        *((_QWORD *)v28 - 1) = v37;
        v28[1] = *(_DWORD *)((char *)v28 + a4 - v19 + 4);
        *v28 = *(_DWORD *)v24;
      }
      ++v22;
      v24 += 2;
    }
    while ( v22 < (unsigned __int8)(a5 + 2) );
    LOBYTE(v7) = a3;
    v23 = a5 + 2;
    v21 = a5;
  }
  if ( v18 < 0x2E )
  {
    v29 = 0LL;
  }
  else
  {
    v29 = v20;
    v20 += 46;
    v18 -= 46LL;
  }
  *((_QWORD *)v29 + 2) = v19;
  v30 = *a2;
  v29[45] = v21;
  v29[44] = v7;
  *((_DWORD *)v29 + 10) = a6;
  *(_OWORD *)v29 = v30;
  if ( v23 < (unsigned __int8)v7 )
  {
    v31 = (const void **)(a4 + 16LL * v23 + 8);
    v32 = (unsigned __int8)(v7 - v23);
    do
    {
      v33 = *(unsigned int *)v31;
      if ( *(_DWORD *)v31 && v18 >= v33 )
      {
        v34 = v20;
        v20 += v33;
        v18 -= v33;
      }
      else
      {
        v34 = 0LL;
      }
      memmove(v34, *(v31 - 1), v33);
      v35 = (char *)v31 - 8 - a4;
      *(_QWORD *)&v35[*((_QWORD *)v29 + 2)] = v34;
      *(_DWORD *)&v35[*((_QWORD *)v29 + 2) + 12] = *((_DWORD *)v31 + 1);
      v36 = *(_DWORD *)v31;
      v31 += 2;
      *(_DWORD *)&v35[*((_QWORD *)v29 + 2) + 8] = v36;
      --v32;
    }
    while ( v32 );
  }
  *a7 = v29;
  return 0LL;
}
