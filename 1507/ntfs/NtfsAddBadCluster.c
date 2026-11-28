/*
 * XREFs of NtfsAddBadCluster @ 0x1C016358C
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B816C (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 i; // rsi
  LONGLONG SectorCountFromLbn[7]; // [rsp+40h] [rbp-38h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp+20h] BYREF

  v6 = a2[11];
  NtfsAcquireExclusiveScbEx(a1, a2[9]);
  NtfsAllocateBitmapRun(a1, (__int64)a2, a3, 1LL, 0);
  for ( i = a2[202]; (__int64 *)i != a2 + 202; i = *(_QWORD *)i )
  {
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 16), a3, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
    {
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 16), a3, 1LL);
      --*(_QWORD *)(i + 48);
      --a2[37];
      break;
    }
  }
  if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v6 + 384), a3, a3, 1uLL, 0, 1) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 264454);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264454LL);
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2[9] + 168));
}
