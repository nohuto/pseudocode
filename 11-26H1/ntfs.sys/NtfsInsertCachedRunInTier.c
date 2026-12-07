/*
 * XREFs of NtfsInsertCachedRunInTier
 * Callers:
 *     NtfsAddCachedRun
 *     NtfsAddCachedRunMult
 *     NtfsInsertCachedRun
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsReadAheadCachedBitmap
 *     NtfsScanEntireBitmap
 * Callees:
 *     NtfsInsertCachedLcn
 *     NtfsLookupCachedLcn
 *     NtfsLookupCachedLcnInTier
 *     NtfsRemoveCachedLcn
 */

char __fastcall NtfsInsertCachedRunInTier(__int64 **a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v9; // r14
  __int64 v11; // rdx
  __int64 v12; // r12
  unsigned __int8 v13; // r15
  __int64 **v14; // r13
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // r8
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 ***v20; // rcx
  __int64 v21; // [rsp+40h] [rbp-58h] BYREF
  __int64 **v22; // [rsp+48h] [rbp-50h]
  __int64 ***v23; // [rsp+50h] [rbp-48h]
  __int64 **v24; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)a2;
  v21 = 0LL;
  v6 = a4;
  v25 = 0LL;
  v7 = a3;
  v9 = (__int64)a1;
  if ( !a4 )
  {
    return 0;
  }
  if ( *(_DWORD *)(v5 + 568) == 1 )
  {
    return NtfsInsertCachedLcn((__int64)a1, (__int64 **)(a2 + 88), a3, a4, a5);
  }
  while ( v6 > 0 )
  {
    if ( NtfsLookupCachedLcnInTier((__int64)a1, a2, v7, 1, &v21, &v25, (__int64)&v24) )
    {
      v11 = v21 + v25 - v7;
      if ( v11 >= v6 )
      {
        v11 = v6;
      }
      v6 -= v11;
      v7 += v11;
    }
    else
    {
      v12 = v6;
      v13 = 31;
      if ( v25 < v6 )
      {
        v12 = v25;
      }
      do
      {
        if ( *(_QWORD *)(a2 + 8LL * v13 + 168)
          && (((1LL << v13) - 1) & v12) == 0
          && ((-1LL << v13) & (*(_QWORD *)(v5 + 560) + v7)) - *(_QWORD *)(v5 + 560) == v7 )
        {
          break;
        }
        --v13;
      }
      while ( v13 );
      v24 = *(__int64 ***)(a2 + 8LL * v13 + 168);
      v14 = v24;
      if ( !NtfsInsertCachedLcn(v9, v24, v7, v12, a5) )
      {
        return 0;
      }
      a1 = (__int64 **)v7;
LABEL_18:
      v22 = a1;
      while ( ++v13 <= 0x1Fu )
      {
        v15 = v13 + 21LL;
        v16 = *(_QWORD *)(a2 + 8 * v15) == 0LL;
        v23 = (__int64 ***)(a2 + 8 * v15);
        if ( !v16 )
        {
          NtfsLookupCachedLcn((__int64)a1, (__int64)v14, (__int64)a1, 0, &v21, &v25, 0LL);
          v17 = *(_QWORD *)(v5 + 560);
          v18 = ((-1LL << v13) & (v17 + (1LL << v13) + v21 - 1)) - v17;
          v19 = ((-1LL << v13) & (v21 + v17 + v25)) - v17;
          if ( v19 > v18 )
          {
            v20 = v23;
            v23 = (__int64 ***)(v19 - v18);
            v22 = *v20;
            NtfsRemoveCachedLcn(v9, v24, ((-1LL << v13) & (v17 + (1LL << v13) + v21 - 1)) - v17, v19 - v18);
            if ( !NtfsInsertCachedLcn(v9, v22, v18, (__int64)v23, a5) )
            {
              return 0;
            }
            a1 = (__int64 **)v18;
            v24 = v22;
            v14 = v22;
            goto LABEL_18;
          }
          v14 = v24;
          a1 = v22;
        }
      }
      v6 -= v12;
      v7 += v12;
    }
  }
  return 1;
}
