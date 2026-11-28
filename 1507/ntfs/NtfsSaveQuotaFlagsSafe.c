/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C01948AC
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0193E60 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C019466C (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(_DWORD *a1, __int64 a2)
{
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741202, 2757733);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 2757733LL);
  }
  NtfsSaveQuotaFlags(a1, a2);
  a1[1] |= 0x40400u;
  a1[2] |= 0x40u;
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
}
