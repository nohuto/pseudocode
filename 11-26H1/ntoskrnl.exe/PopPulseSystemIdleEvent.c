/*
 * XREFs of PopPulseSystemIdleEvent
 * Callers:
 *     PopInitializeSystemIdleDetection
 *     PopProcessPendingSystemIdleResets
 *     PopUpdateLastUserInputTime
 *     PopUpdateSystemIdleContext
 * Callees:
 *     <none>
 */

__int64 __fastcall PopPulseSystemIdleEvent(unsigned int a1)
{
  unsigned int v1; // r8d

  if ( a1 > 3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v1 = 0;
    qword_140E0B830[7 * (int)a1] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  }
  return v1;
}
