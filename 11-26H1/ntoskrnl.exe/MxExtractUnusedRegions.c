/*
 * XREFs of MxExtractUnusedRegions
 * Callers:
 *     MiHotAddBootDeferredDescriptorsDiscardable
 *     MxCreatePfnsForPfns
 *     MxInsertUsedRegionsInLoaderTree
 *     MxReducePhysicalPageCount
 * Callees:
 *     memset_0
 *     qsort
 */

void __fastcall MxExtractUnusedRegions(_QWORD *a1, _DWORD *a2)
{
  __int64 v4; // r8
  int v5; // ebp
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // rdx
  __int64 v17; // rsi
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx

  memset_0(a2, 0, 0x188uLL);
  v4 = a1[19];
  v5 = *(_DWORD *)(a1[24] + 24LL);
  if ( v4 == -1 )
  {
    v12 = 0;
    v16 = 8LL;
  }
  else
  {
    v6 = a1[17];
    v7 = v4 & 0xFFFFFFFFFFFFFE00uLL;
    v8 = v6;
    if ( v7 > v6 )
    {
      v8 = v7;
    }
    *((_QWORD *)a2 + 5) = v8;
    v9 = a1[19] - v8;
    a2[8] = v5;
    *((_QWORD *)a2 + 6) = v9 + 1;
    *a2 = 1;
    if ( v7 > v6 && (v10 = a1[17], (v10 & 0x1FF) != 0) )
    {
      *((_QWORD *)a2 + 11) = v10;
      v11 = a1[17] & 0x1FFLL;
      a2[20] = v5;
      *((_QWORD *)a2 + 12) = 512 - v11;
      v12 = 2;
      *a2 = 2;
      v13 = 104LL;
      v14 = 34LL;
      v15 = 36LL;
      v16 = 152LL;
      v17 = 32LL;
    }
    else
    {
      v16 = 104LL;
      v15 = 24LL;
      v14 = 22LL;
      v17 = 20LL;
      v13 = 56LL;
      v12 = 1;
    }
    v18 = a1[20];
    v19 = a1[19];
    if ( v19 >= v18
      || v18 == -1LL
      || (v20 = v19 & 0xFFFFFFFFFFFFFE00uLL, v21 = (a1[17] + 511LL) & 0xFFFFFFFFFFFFFE00uLL, v21 >= v20) )
    {
      v16 = v13;
    }
    else
    {
      *(_QWORD *)&a2[v14] = v21;
      *(_QWORD *)&a2[v15] = v20 - v21;
      a2[v17] = v5;
      v12 = ++*a2;
    }
  }
  v22 = a1[20];
  if ( v22 != -1LL )
  {
    v23 = a1[19];
    if ( v22 >= v23 || v23 == -1LL )
    {
      v24 = a1[20];
      v25 = 512LL;
    }
    else
    {
      v24 = (a1[17] + 511LL) & 0xFFFFFFFFFFFFFE00uLL;
      v25 = v22 - v24 + 512;
    }
    *(_QWORD *)((char *)a2 + v16 + 32) = v24;
    *(_QWORD *)((char *)a2 + v16 + 40) = v25;
    *(_DWORD *)((char *)a2 + v16 + 24) = v5;
    v12 = ++*a2;
  }
  if ( v12 )
  {
    qsort(a2 + 2, v12, 0x30uLL, MxConsumedBootDescriptorSort);
  }
}
