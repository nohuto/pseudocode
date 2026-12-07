/*
 * XREFs of IppTimerPowerStateChangeHandler
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine
 * Callees:
 *     IppTimerReschedule
 */

void __fastcall IppTimerPowerStateChangeHandler(int a1)
{
  KIRQL v1; // bl
  unsigned __int128 v2; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // r8

  if ( a1 == 1 )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&IppTimerLock);
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v3 = *((_QWORD *)&v2 + 1)
       + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - *((_QWORD *)&v2 + 1)) >> 1);
    BYTE8(v2) = IppTimerAperiodicMode;
    IppTimerReschedule(v3 >> 8, *((__int64 *)&v2 + 1), v4);
    KeReleaseSpinLock(&IppTimerLock, v1);
  }
}
