/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1400E86CC
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1400E7AB0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsSaveQuotaFlags @ 0x1400E8420 (NtfsSaveQuotaFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2A14FEu);
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 2757886LL);
  }
  NtfsSaveQuotaFlags(a1, a2);
  *(_DWORD *)(a1 + 4) |= 0x40400u;
  *(_DWORD *)(a1 + 12) |= 0x40u;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  NtfsReleaseVcb(a1, a2);
}
