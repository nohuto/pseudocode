/*
 * XREFs of MiMaximumCommitmentAvailable
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 MiMaximumCommitmentAvailable()
{
  return (qword_140E3C3C8 - qword_140E3DAC0) & -(__int64)(qword_140E3DAC0 < (unsigned __int64)qword_140E3C3C8);
}
