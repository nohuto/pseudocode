/*
 * XREFs of IppTimerReschedule
 * Callers:
 *     IppTimeout
 *     IppTimerPowerStateChangeHandler
 *     IppTimerUpdateNextExpirationTick
 * Callees:
 *     McTemplateK0qqqqqiq_EtwWriteTransfer
 */

void __fastcall IppTimerReschedule(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  char v4; // si
  __int64 v5; // rbx

  v3 = a1;
  v4 = a2;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - (int)a1 <= 0
      || (v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - 5000000LL * (unsigned int)IppTimerNextExpirationTick,
          v5 > 0) )
    {
      v5 = -1LL;
    }
    IppTimerLastSetDueTime = v5;
    IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v5, 0, &IppTimeoutDpc);
  }
  else
  {
    LOBYTE(v5) = 0;
    if ( !IppTimerStopped )
    {
      IppTimerStopped = 1;
      KeCancelTimer(&IppTimer);
    }
  }
  if ( (unk_140236827 & 1) != 0 )
  {
    LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
    McTemplateK0qqqqqiq_EtwWriteTransfer(a1, a2, a3, 0, a1, 0, v3, IppTimerNextExpirationTick, v5, v4);
  }
}
