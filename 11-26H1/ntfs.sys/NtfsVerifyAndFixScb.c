/*
 * XREFs of NtfsVerifyAndFixScb
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsReleaseFcbEx
 *     NtfsRepairRedirect
 */

void __fastcall NtfsVerifyAndFixScb(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( *(_DWORD *)(a2 + 256) == 32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098E80);
    *(_DWORD *)(a4[5] + 24) = 5011;
    a4[12] |= 0x80000uLL;
    *(_QWORD *)(a3 + 112) |= 0x60uLL;
    NtfsRepairRedirect((__int64)a1, a3, a4, 0);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 184), 0);
}
