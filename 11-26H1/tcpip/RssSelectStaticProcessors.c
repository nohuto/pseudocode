/*
 * XREFs of RssSelectStaticProcessors @ 0x140289680
 * Callers:
 *     RssStartStaticAdapter @ 0x14028A440 (RssStartStaticAdapter.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     RssBuildHeap @ 0x140289330 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x140289504 (RssHeapRemove.c)
 */

char __fastcall RssSelectStaticProcessors(__int64 a1)
{
  unsigned __int16 i; // si
  __int64 v3; // r8
  _DWORD *v4; // r15
  __int64 v5; // r9
  _DWORD *v6; // r10
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int16 v9; // cx
  int v10; // eax
  unsigned int v11; // edi
  _QWORD *v12; // r12
  __int64 v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // r14
  unsigned int v16; // ebp
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  unsigned int v19; // edx
  const void **v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  PVOID v24; // rcx
  int v25; // esi
  ULONG v26; // eax
  __int64 v27; // r14
  unsigned int v28; // r15d
  unsigned int v29; // edi
  __int64 v30; // rbp
  ULONG v31; // r14d
  unsigned __int64 v32; // rsi
  __int64 j; // rdi
  ULONG v34; // esi
  char *v35; // rcx
  unsigned __int64 v36; // rdx

  i = 0;
  memset(qword_140231300, 0, 4LL * (unsigned int)RssMaxProcessorCount);
  memset(qword_140231308, 0, 4LL * (unsigned __int16)word_140230E80);
  RtlClearAllBits((PRTL_BITMAP)(a1 + 40));
  v3 = *(unsigned int *)(a1 + 32);
  v4 = qword_140231308;
  v5 = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  if ( (_DWORD)v3 )
  {
    v6 = qword_140231300;
    do
    {
      v7 = *(unsigned int *)(*(_QWORD *)(a1 + 24) + 4 * v5);
      v8 = *((unsigned __int16 *)RssProcessorBlocks + 32 * v7 + 2);
      v9 = i + 1;
      v10 = v4[v8];
      if ( v10 )
        v9 = i;
      v4[v8] = v10 + 1;
      i = v9;
      v6[v7] = v5;
      v5 = (unsigned int)(v5 + 1);
      v3 = *(unsigned int *)(a1 + 32);
    }
    while ( (unsigned int)v5 < (unsigned int)v3 );
  }
  v11 = *(_DWORD *)(a1 + 140);
  v12 = (_QWORD *)(a1 + 24);
  if ( (_DWORD)v3 == v11 )
  {
    v13 = 0LL;
    if ( (_DWORD)v3 )
    {
      do
      {
        RtlSetBit((PRTL_BITMAP)(a1 + 40), *(_DWORD *)(*v12 + 4 * v13));
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < *(_DWORD *)(a1 + 32) );
    }
    v14 = *(_DWORD *)(a1 + 140);
    *(_DWORD *)(a1 + 56) = v14;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a1 + 132) == 4 )
  {
    v15 = (unsigned __int16)word_140230E80;
    v16 = 0;
    if ( v11 <= i )
    {
      v20 = (const void **)(a1 + 24);
    }
    else
    {
      do
      {
        v17 = v11 / i;
        v18 = 0;
        for ( i = 0; v18 < (unsigned __int16)word_140230E80; ++v18 )
        {
          v19 = v4[v18];
          if ( v19 > v16 )
          {
            if ( v19 <= v17 + v16 )
            {
              v11 += v16 - v19;
            }
            else
            {
              ++i;
              v11 -= v17;
            }
          }
        }
        v16 += v17;
      }
      while ( v11 > i );
      v20 = (const void **)(a1 + 24);
    }
    memmove(qword_1402312F8, *v20, 4 * v3);
    RssBuildHeap(v22, v21, *(_DWORD *)(a1 + 32));
    memset(v4, 0, 4 * v15);
    v14 = *(_DWORD *)(a1 + 32);
    if ( v14 )
    {
      v25 = 0;
      while ( 1 )
      {
        v26 = RssHeapRemove((__int64)v24, v23, v14 - v25);
        v24 = RssProcessorBlocks;
        v23 = (unsigned __int64)v26 << 6;
        v27 = *(unsigned __int16 *)((char *)RssProcessorBlocks + v23 + 4);
        if ( v4[v27] <= v16 )
        {
          if ( v4[v27] != v16 )
            goto LABEL_27;
          if ( v11 )
            break;
        }
LABEL_28:
        v14 = *(_DWORD *)(a1 + 32);
        if ( ++v25 >= v14 )
        {
          v12 = (_QWORD *)(a1 + 24);
          goto LABEL_41;
        }
      }
      --v11;
LABEL_27:
      RtlSetBit((PRTL_BITMAP)(a1 + 40), v26);
      v4 = qword_140231308;
      ++*(_DWORD *)(a1 + 56);
      ++v4[v27];
      goto LABEL_28;
    }
  }
  else
  {
    v28 = 0;
    do
    {
      v29 = -1;
      if ( (_DWORD)v3 )
      {
        v30 = 0LL;
        do
        {
          if ( *(_DWORD *)(a1 + 56) >= *(_DWORD *)(a1 + 140) )
            break;
          v31 = *(_DWORD *)(*v12 + 4 * v30);
          if ( !RtlTestBit((PRTL_BITMAP)(a1 + 40), v31) )
          {
            v32 = (unsigned __int64)v31 << 6;
            if ( *(_DWORD *)((char *)RssProcessorBlocks + v32) == v28 )
            {
              RtlSetBit((PRTL_BITMAP)(a1 + 40), v31);
              ++*(_DWORD *)(a1 + 56);
            }
            if ( v29 > *(_DWORD *)((char *)RssProcessorBlocks + v32) )
              v29 = *(_DWORD *)((char *)RssProcessorBlocks + v32);
          }
          LODWORD(v3) = *(_DWORD *)(a1 + 32);
          v30 = (unsigned int)(v30 + 1);
        }
        while ( (unsigned int)v30 < (unsigned int)v3 );
      }
      v14 = *(_DWORD *)(a1 + 140);
      v28 = v29;
    }
    while ( *(_DWORD *)(a1 + 56) != v14 );
  }
LABEL_41:
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 32); j = (unsigned int)(j + 1) )
  {
    v34 = *(_DWORD *)(*v12 + 4 * j);
    LOBYTE(v14) = RtlTestBit((PRTL_BITMAP)(a1 + 40), v34);
    if ( (_BYTE)v14 )
    {
      v35 = (char *)RssProcessorBlocks;
      v36 = (unsigned __int64)v34 << 6;
      *(_DWORD *)((char *)RssProcessorBlocks + v36) += *(unsigned __int8 *)(a1 + 144);
      v14 = *(unsigned __int8 *)(a1 + 144);
      *((_DWORD *)qword_140231310 + *(unsigned __int16 *)&v35[v36 + 4]) += v14;
    }
  }
  return v14;
}
