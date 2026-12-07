/*
 * XREFs of MmGetNumberOfFreeSystemPtes
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 *     MiIssueNoPtesBugcheck
 * Callees:
 *     MiGetNumberOfCachedPtes
 */

__int64 MmGetNumberOfFreeSystemPtes()
{
  __int64 v0; // rbx

  v0 = qword_140E36A40 + ((qword_140E2DDF0 - qword_140E37DC8) << 9);
  return v0 + MiGetNumberOfCachedPtes((__int64)&qword_140E369E8);
}
