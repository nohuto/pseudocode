/*
 * XREFs of NtfsReadAheadCachedBitmap @ 0x1C00FC19C
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00B6544 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRun @ 0x1C00B8524 (NtfsAddCachedRun.c)
 *     NtfsLookupCachedLcn @ 0x1C00FC2E4 (NtfsLookupCachedLcn.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00FC35C (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C00FC3D4 (NtfsAddCachedRunMult.c)
 */

void __fastcall NtfsReadAheadCachedBitmap(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG ClearRuns; // eax
  ULONG NextForwardRunClear; // eax
  ULONG FromIndex; // [rsp+40h] [rbp-D8h] BYREF
  int v9[2]; // [rsp+48h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-C8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-C0h] BYREF
  _RTL_BITMAP_RUN RunArray; // [rsp+70h] [rbp-A8h] BYREF

  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  if ( !(unsigned __int8)NtfsLookupCachedLcn(a1, a2, a3, (unsigned int)v9, (__int64)v9, 0LL) )
  {
    NtfsMapOrPinPageInBitmap(a1, a2, a3, (int)v9, &BitMapHeader, (__int64)&Bcb, 0);
    NtfsAddRecentlyDeallocated(a1, a2, *(LONGLONG *)v9, &BitMapHeader);
    FromIndex = a3 - v9[0];
    if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)(a3 - v9[0])) )
    {
      NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, FromIndex, &FromIndex);
      NtfsAddCachedRun(a1, a2, a3, NextForwardRunClear, 2);
    }
    ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
    if ( ClearRuns )
      NtfsAddCachedRunMult(a1, a2, v9[0], (unsigned int)&RunArray, ClearRuns);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
