/*
 * XREFs of NtfsRemoveCachedRunInTier @ 0x140141420
 * Callers:
 *     NtfsAddCachedRun @ 0x14013DB00 (NtfsAddCachedRun.c)
 *     NtfsRemoveCachedRun @ 0x1401412F0 (NtfsRemoveCachedRun.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsAllocateBitmapRun @ 0x140146AE0 (NtfsAllocateBitmapRun.c)
 *     NtfsAddDelayedAllocation @ 0x140149950 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsLookupCachedLcnInTier @ 0x140139AA0 (NtfsLookupCachedLcnInTier.c)
 *     NtfsInsertCachedLcn @ 0x14013E330 (NtfsInsertCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1401414A0 (NtfsRemoveCachedLcn.c)
 */

char __fastcall NtfsRemoveCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v9; // r12
  __int64 v10; // rdx
  char v11; // bl
  __int64 v12; // r13
  __int64 v13; // rsi
  bool v14; // zf
  __int64 v15; // rsi
  __int64 v16; // r10
  unsigned __int8 i; // bl
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 **v21; // r13
  __int64 v22; // rbx
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v26; // [rsp+40h] [rbp-58h]
  __int64 v27; // [rsp+48h] [rbp-50h] BYREF
  __int64 v28; // [rsp+50h] [rbp-48h]
  __int64 v29; // [rsp+58h] [rbp-40h]
  int v30; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *a2;
  LOBYTE(v5) = 0;
  v27 = 0LL;
  v6 = a4;
  v31 = 0LL;
  v7 = a3;
  v30 = 0;
  v9 = a1;
  if ( a4 )
  {
    if ( *(_DWORD *)(v4 + 568) == 1 )
    {
      LOBYTE(v5) = NtfsRemoveCachedLcn(a1, a2 + 11, a3, a4);
    }
    else if ( a4 > 0 )
    {
      do
      {
        LOBYTE(a4) = 1;
        LOBYTE(v5) = NtfsLookupCachedLcnInTier(a1, (__int64)a2, v7, a4, &v27, &v31, (__int64)&v30);
        if ( (_BYTE)v5 )
        {
          v10 = *(_QWORD *)(v4 + 560);
          v11 = v30;
          v12 = v27 + v31 - v7;
          if ( v12 >= v6 )
            v12 = v6;
          v13 = ((-1LL << v30) & (v10 + v7)) - v10;
          v28 = -1LL << v30;
          v29 = 1LL << v30;
          NtfsRemoveCachedLcn(
            v9,
            a2[(unsigned __int8)v30 + 21],
            v13,
            ((-1LL << v30) & (v7 + v10 + v12 + (1LL << v30) - 1)) - ((-1LL << v30) & (v10 + v7)));
          v14 = v13 == v7;
          v26 = v12;
          v15 = v28;
          v16 = v12;
          if ( !v14
            || (v5 = *(_QWORD *)(v4 + 560), v26 = v12, a1 = (v28 & (v7 + v5 + v12)) - v5, a1 <= v7)
            || (v16 = v7 + v12 - a1, v6 += v7 - a1, v26 = v16, v7 = (v28 & (v7 + v5 + v12)) - v5, v16) )
          {
            for ( i = v11 - 1; (i & 0x80u) == 0; --i )
            {
              if ( a2[i + 21] )
                break;
            }
            v18 = *(_QWORD *)(v4 + 560);
            LOBYTE(v5) = i;
            v19 = v7 + v18 + (1LL << i) - 1;
            v20 = (v28 & (v18 + v7)) - v18;
            v21 = (__int64 **)a2[i + 21];
            v22 = -1LL << i;
            v23 = (v22 & v19) - v18;
            if ( v23 > v20 )
            {
              LOBYTE(v5) = NtfsInsertCachedLcn(v9, v21, v20, v23 - v20, 0);
              v16 = v26;
            }
            a1 = *(_QWORD *)(v4 + 560);
            a4 = (v15 & (v7 + v16 + a1 + v29 - 1)) - a1;
            v24 = (v22 & (v7 + a1 + v16)) - a1;
            if ( a4 > v24 )
              LOBYTE(v5) = NtfsInsertCachedLcn(v9, v21, v24, a4 - v24, 0);
          }
        }
        else
        {
          a1 = v6;
          if ( v31 < v6 )
            a1 = v31;
          v6 -= a1;
          v7 += a1;
        }
      }
      while ( v6 > 0 );
    }
  }
  return v5;
}
