/*
 * XREFs of KeQueryUnbiasedInterruptTime
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONGLONG KeQueryUnbiasedInterruptTime(void)
{
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
}
