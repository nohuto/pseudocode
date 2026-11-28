/*
 * XREFs of NtfsInsertCachedRunInTier @ 0x14013DA80
 * Callers:
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x14013C9D0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddCachedRun @ 0x14013DB00 (NtfsAddCachedRun.c)
 *     NtfsInsertCachedRun @ 0x14013DF50 (NtfsInsertCachedRun.c)
 *     NtfsAddCachedRunMult @ 0x1401C74C0 (NtfsAddCachedRunMult.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 * Callees:
 *     NtfsLookupCachedLcnInTier @ 0x140139AA0 (NtfsLookupCachedLcnInTier.c)
 *     NtfsInsertCachedLcn @ 0x14013E330 (NtfsInsertCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1401414A0 (NtfsRemoveCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1401F8680 (NtfsLookupCachedLcn.c)
 */

char __fastcall NtfsInsertCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v9; // r14
  __int64 v11; // rdx
  __int64 v12; // r12
  unsigned __int8 v13; // r15
  __int64 v14; // r13
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+48h] [rbp-50h]
  __int64 *v22; // [rsp+50h] [rbp-48h]
  __int64 v23; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *a2;
  v20 = 0LL;
  v6 = a4;
  v24 = 0LL;
  v7 = a3;
  v9 = a1;
  if ( !a4 )
    return 0;
  if ( *(_DWORD *)(v5 + 568) == 1 )
    return NtfsInsertCachedLcn(a1, (int)a2 + 88, a3, a4, a5);
  while ( v6 > 0 )
  {
    LOBYTE(a4) = 1;
    if ( NtfsLookupCachedLcnInTier(a1, (__int64)a2, v7, a4, &v20, &v24, (__int64)&v23) )
    {
      v11 = v20 + v24 - v7;
      if ( v11 >= v6 )
        v11 = v6;
      v6 -= v11;
      v7 += v11;
    }
    else
    {
      v12 = v6;
      v13 = 31;
      if ( v24 < v6 )
        v12 = v24;
      do
      {
        if ( a2[v13 + 21]
          && (((1LL << v13) - 1) & v12) == 0
          && ((-1LL << v13) & (*(_QWORD *)(v5 + 560) + v7)) - *(_QWORD *)(v5 + 560) == v7 )
        {
          break;
        }
        --v13;
      }
      while ( v13 );
      v14 = a2[v13 + 21];
      v23 = v14;
      if ( !(unsigned __int8)NtfsInsertCachedLcn(v9, v14, v7, v12, a5) )
        return 0;
      a1 = v7;
LABEL_18:
      v21 = a1;
      while ( ++v13 <= 0x1Fu )
      {
        v15 = v13 + 21LL;
        v16 = a2[v15] == 0;
        v22 = &a2[v15];
        if ( !v16 )
        {
          NtfsLookupCachedLcn(a1, v14, a1, 0, (__int64)&v20, (__int64)&v24, 0LL);
          v17 = *(_QWORD *)(v5 + 560);
          v14 = ((-1LL << v13) & (v17 + (1LL << v13) + v20 - 1)) - v17;
          v18 = ((-1LL << v13) & (v20 + v17 + v24)) - v17;
          if ( v18 > v14 )
          {
            v19 = v22;
            v22 = (__int64 *)(v18 - v14);
            v21 = *v19;
            NtfsRemoveCachedLcn(v9, v23, ((-1LL << v13) & (v17 + (1LL << v13) + v20 - 1)) - v17, v18 - v14);
            if ( !(unsigned __int8)NtfsInsertCachedLcn(v9, v21, v14, (_DWORD)v22, a5) )
              return 0;
            a1 = v14;
            v23 = v21;
            LODWORD(v14) = v21;
            goto LABEL_18;
          }
          LODWORD(v14) = v23;
          a1 = v21;
        }
      }
      v6 -= v12;
      v7 += v12;
    }
  }
  return 1;
}
