/*
 * XREFs of IppTimerReschedule @ 0x14001F89C
 * Callers:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppTimeout @ 0x14001E5E0 (IppTimeout.c)
 *     IppTimerPowerStateChangeHandler @ 0x140124C18 (IppTimerPowerStateChangeHandler.c)
 * Callees:
 *     McTemplateK0qqqqqiq_EtwWriteTransfer @ 0x14011A3B0 (McTemplateK0qqqqqiq_EtwWriteTransfer.c)
 */

void __fastcall IppTimerReschedule(int a1, char a2, int a3)
{
  char v3; // di
  __int64 v5; // rbx
  int LockArray_high; // ecx

  v3 = a1;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - a1 <= 0
      || (v5 = MEMORY[0xFFFFF78000000008] - 5000000LL * (unsigned int)IppTimerNextExpirationTick, v5 > 0) )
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
  if ( (byte_140236827 & 1) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    McTemplateK0qqqqqiq_EtwWriteTransfer(
      LockArray_high,
      a2,
      a3,
      0,
      LockArray_high,
      0,
      v3,
      IppTimerNextExpirationTick,
      v5,
      a2);
  }
}
