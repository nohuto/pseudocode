/*
 * XREFs of NtfsPersistDelayedAllocation @ 0x1401496A0
 * Callers:
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x140149E40 (NtfsReleaseDelayedAllocation.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsPersistDelayedAllocation(
        __int64 a1,
        LONGLONG a2,
        LONGLONG a3,
        char a4,
        LONGLONG SectorCountFromLbn)
{
  LONGLONG v7; // rdi
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // rsi
  LONGLONG v12; // r9
  LONGLONG Lbn; // [rsp+58h] [rbp-50h] BYREF
  __int64 v15; // [rsp+60h] [rbp-48h]
  LONGLONG v16; // [rsp+68h] [rbp-40h]
  __int64 v17; // [rsp+70h] [rbp-38h]

  v7 = a2;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v9 = *(_QWORD *)(a1 + 192);
  if ( v9
    && (a2 <= *(_QWORD *)(v9 + 32) && a3 >= *(_QWORD *)(v9 + 24)
     || a2 <= *(_QWORD *)(v9 + 72) && a3 >= *(_QWORD *)(v9 + 64)) )
  {
    v17 = *(_QWORD *)(v9 + 80);
    v10 = v17;
    NtfsAcquireExclusiveScbEx(a1, v17, 0);
    while ( 1 )
    {
      v16 = v7;
      if ( v7 > a3 || v7 < 0 )
      {
        if ( a4 )
          NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 184), 0);
        return 0LL;
      }
      if ( a3 - v7 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = 0x7FFFFFFFFFFFFFFFLL;
        v15 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v11 = a3 - v7 + 1;
        v15 = v11;
      }
      if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)v9, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        goto LABEL_11;
      if ( Lbn == -1 )
      {
        if ( SectorCountFromLbn < v11 )
          v11 = SectorCountFromLbn;
        v15 = v11;
LABEL_11:
        if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v9 + 40), v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
          goto LABEL_22;
        if ( Lbn != -1 )
        {
          v12 = SectorCountFromLbn;
          if ( SectorCountFromLbn > v11 )
          {
            v12 = v11;
            SectorCountFromLbn = v11;
          }
          NtfsReallocateRange(a1, v7, v12, (__int64)&Lbn, 1, 0);
          goto LABEL_16;
        }
        if ( SectorCountFromLbn > v11 )
LABEL_22:
          SectorCountFromLbn = v11;
        v7 += SectorCountFromLbn;
      }
      else
      {
        if ( SectorCountFromLbn > v11 )
          SectorCountFromLbn = v11;
        NtfsReallocateRange(a1, 0LL, 0LL, 0LL, 0, 0);
LABEL_16:
        NtfsReleaseDelayedAllocation(a1, v7, v7 + SectorCountFromLbn - 1);
        v7 += SectorCountFromLbn;
      }
    }
  }
  if ( a4 )
    NtfsCheckpointCurrentTransaction(a1);
  return 0LL;
}
