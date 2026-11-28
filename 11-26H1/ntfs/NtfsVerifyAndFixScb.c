/*
 * XREFs of NtfsVerifyAndFixScb @ 0x1400F3DF4
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsVerifyAndFixScb(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( *(_DWORD *)(a2 + 256) == 32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098E80);
    *(_DWORD *)(*(_QWORD *)(a4 + 40) + 24LL) = 5011;
    *(_QWORD *)(a4 + 96) |= 0x80000uLL;
    *(_QWORD *)(a3 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a3, a4, 0LL);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
}
