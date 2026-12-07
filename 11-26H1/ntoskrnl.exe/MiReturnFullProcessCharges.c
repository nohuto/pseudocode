/*
 * XREFs of MiReturnFullProcessCharges
 * Callers:
 *     MiCommitExistingVad
 *     MiDecommitRegion
 *     MiDeleteVad
 *     MiDeleteVadBitmap
 *     MiRemoveVadCharges
 *     MiReturnFullProcessCommitment
 *     MiSectionProtectReturnCharges
 * Callees:
 *     PspChangeJobMemoryUsageByProcess
 *     PsReturnProcessPageFileQuota
 */

signed __int64 __fastcall MiReturnFullProcessCharges(ULONG_PTR a1, ULONG_PTR a2)
{
  if ( (*(_DWORD *)(a1 + 496) & 0x10) != 0 )
  {
    PspChangeJobMemoryUsageByProcess(2, -(__int64)a2, a1, 0LL);
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 984), -(__int64)a2);
  return PsReturnProcessPageFileQuota(a1, a2);
}
