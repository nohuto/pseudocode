/*
 * XREFs of MiWakeFileOnlyReaper
 * Callers:
 *     MiClearFileOnlyPfn
 *     MiRetryFileOnlyFailedReapPages
 * Callees:
 *     KeSetEvent
 */

LONG MiWakeFileOnlyReaper()
{
  LONG result; // eax

  if ( !BYTE1(stru_140E2D510.ThreadLock) )
  {
    BYTE1(stru_140E2D510.ThreadLock) = 1;
    return KeSetEvent((PRKEVENT)&stru_140E2D510.QuantumTarget, 0, 0);
  }
  return result;
}
