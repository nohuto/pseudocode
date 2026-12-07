/*
 * XREFs of NtfsRemoveCachedRunInTier
 * Callers:
 *     NtfsAddCachedRun
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateClustersPriv
 *     NtfsRemoveCachedRun
 * Callees:
 *     NtfsInsertCachedLcn
 *     NtfsLookupCachedLcnInTier
 *     NtfsRemoveCachedLcn
 */

void __fastcall NtfsRemoveCachedRunInTier(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v8; // r12
  __int64 v9; // rdx
  char v10; // bl
  __int64 v11; // r13
  __int64 v12; // rsi
  bool v13; // zf
  __int64 v14; // rsi
  __int64 v15; // r10
  unsigned __int8 i; // bl
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 **v20; // r13
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // [rsp+40h] [rbp-58h]
  __int64 v26; // [rsp+48h] [rbp-50h] BYREF
  __int64 v27; // [rsp+50h] [rbp-48h]
  __int64 v28; // [rsp+58h] [rbp-40h]
  int v29; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  v26 = 0LL;
  v5 = a4;
  v30 = 0LL;
  v6 = a3;
  v29 = 0;
  v8 = a1;
  if ( a4 )
  {
    if ( *(_DWORD *)(v4 + 568) == 1 )
    {
      NtfsRemoveCachedLcn(a1, (__int64 **)(a2 + 88), a3, a4);
    }
    else if ( a4 > 0 )
    {
      do
      {
        if ( NtfsLookupCachedLcnInTier(a1, a2, v6, 1, &v26, &v30, (__int64)&v29) )
        {
          v9 = *(_QWORD *)(v4 + 560);
          v10 = v29;
          v11 = v26 + v30 - v6;
          if ( v11 >= v5 )
          {
            v11 = v5;
          }
          v12 = ((-1LL << v29) & (v9 + v6)) - v9;
          v27 = -1LL << v29;
          v28 = 1LL << v29;
          NtfsRemoveCachedLcn(
            v8,
            *(__int64 ***)(a2 + 8LL * (unsigned __int8)v29 + 168),
            v12,
            ((-1LL << v29) & (v6 + v9 + v11 + (1LL << v29) - 1)) - ((-1LL << v29) & (v9 + v6)));
          v13 = v12 == v6;
          v25 = v11;
          v14 = v27;
          v15 = v11;
          if ( !v13
            || (v25 = v11, a1 = (v27 & (v6 + *(_QWORD *)(v4 + 560) + v11)) - *(_QWORD *)(v4 + 560), a1 <= v6)
            || (v15 = v6 + v11 - a1,
                v5 += v6 - a1,
                v25 = v15,
                v6 = (v27 & (v6 + *(_QWORD *)(v4 + 560) + v11)) - *(_QWORD *)(v4 + 560),
                v15) )
          {
            for ( i = v10 - 1; (i & 0x80u) == 0; --i )
            {
              if ( *(_QWORD *)(a2 + 8LL * i + 168) )
              {
                break;
              }
            }
            v17 = *(_QWORD *)(v4 + 560);
            v18 = v6 + v17 + (1LL << i) - 1;
            v19 = (v27 & (v17 + v6)) - v17;
            v20 = *(__int64 ***)(a2 + 8LL * i + 168);
            v21 = -1LL << i;
            v22 = (v21 & v18) - v17;
            if ( v22 > v19 )
            {
              NtfsInsertCachedLcn(v8, v20, v19, v22 - v19, 0);
              v15 = v25;
            }
            a1 = *(_QWORD *)(v4 + 560);
            v23 = (v14 & (v6 + v15 + a1 + v28 - 1)) - a1;
            v24 = (v21 & (v6 + a1 + v15)) - a1;
            if ( v23 > v24 )
            {
              NtfsInsertCachedLcn(v8, v20, v24, v23 - v24, 0);
            }
          }
        }
        else
        {
          a1 = v5;
          if ( v30 < v5 )
          {
            a1 = v30;
          }
          v5 -= a1;
          v6 += a1;
        }
      }
      while ( v5 > 0 );
    }
  }
}
