/*
 * XREFs of MmGetPeakCommitment
 * Callers:
 *     ExpQuerySystemInformation
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetPeakCommitment(unsigned __int16 a1)
{
  return *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + a1) + 17216LL);
}
