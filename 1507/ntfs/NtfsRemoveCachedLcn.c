/*
 * XREFs of NtfsRemoveCachedLcn @ 0x1C00B894C
 * Callers:
 *     NtfsProtectClusters @ 0x1C00010DC (NtfsProtectClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B816C (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C00B8524 (NtfsAddCachedRun.c)
 *     NtfsInitializeMftZone @ 0x1C00FBFD0 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsDeleteCachedRun @ 0x1C00B4EE0 (NtfsDeleteCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C00B5380 (NtfsInsertCachedRun.c)
 *     NtfsGetDelWindow @ 0x1C00B5784 (NtfsGetDelWindow.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00B5880 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsPositionCachedLcn @ 0x1C00B8B10 (NtfsPositionCachedLcn.c)
 */

void __fastcall NtfsRemoveCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int16 v9; // di
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned __int16 v15; // [rsp+68h] [rbp+10h] BYREF

  if ( a4 )
  {
    v4 = a2 + 4904;
    v7 = (unsigned int)a3 & -*(_DWORD *)(a2 + 308);
    v8 = v7 + ((unsigned int)-*(_DWORD *)(a2 + 308) & (a4 + a3 + (unsigned int)(*(_DWORD *)(a2 + 308) - 1) - v7));
    NtfsPositionCachedLcn(a2 + 4904, v7, &v15);
    v9 = v15;
    while ( v9 < *(_WORD *)(v4 + 54) )
    {
      v10 = *(_QWORD *)v4 + 24LL * v9;
      v11 = *(_QWORD *)(v10 + 8);
      if ( v11 )
      {
        v12 = *(_QWORD *)v10 + v11;
        if ( v8 <= *(_QWORD *)v10 )
          return;
        if ( v7 > *(_QWORD *)v10 )
        {
          if ( v11 <= *(unsigned __int16 *)(v4 + 60) )
            --*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v11 - 2);
          v14 = v7 - *(_QWORD *)v10;
          if ( v14 <= *(unsigned __int16 *)(v4 + 60) )
            ++*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v14 - 2);
          *(_QWORD *)(v10 + 8) = v7 - *(_QWORD *)v10;
          NtfsShrinkLengthInCachedLcn(v14, a2, v10, v9);
          if ( v8 < v12 )
          {
            NtfsInsertCachedRun(a1, (_WORD *)a2, v8, v12 - v8, v9 + 1);
            return;
          }
          if ( v8 <= v12 )
            return;
          ++v9;
        }
        else
        {
          if ( v8 < v12 )
          {
            if ( v11 <= *(unsigned __int16 *)(v4 + 60) )
              --*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v11 - 2);
            v13 = v12 - v8;
            if ( v13 <= *(unsigned __int16 *)(v4 + 60) )
              ++*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v13 - 2);
            *(_QWORD *)(v10 + 8) = v13;
            *(_QWORD *)v10 = v8;
            NtfsShrinkLengthInCachedLcn(v11, a2, v10, v9);
            return;
          }
          NtfsDeleteCachedRun(v11, v4, v9, *(_WORD *)(v10 + 16));
          if ( v8 <= v12 )
            return;
        }
        v7 = v12;
      }
      else
      {
        v9 = *(_WORD *)(NtfsGetDelWindow(v4, v9, v9, 1, 0LL) + 2) + 1;
      }
    }
  }
}
