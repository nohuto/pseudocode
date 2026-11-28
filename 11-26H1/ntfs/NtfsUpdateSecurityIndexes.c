/*
 * XREFs of NtfsUpdateSecurityIndexes @ 0x1400EA168
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsUpdateSecurityIndexes(int a1, __int64 a2)
{
  NtOfsDeleteRecords(a1, *(_QWORD *)(a2 + 120));
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 120));
  NtOfsDeleteRecords(a1, *(_QWORD *)(a2 + 112));
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 112));
  return 0LL;
}
