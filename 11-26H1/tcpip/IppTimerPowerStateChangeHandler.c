/*
 * XREFs of IppTimerPowerStateChangeHandler @ 0x140124C18
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1401249F0 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 * Callees:
 *     IppTimerReschedule @ 0x14001F89C (IppTimerReschedule.c)
 */

void __fastcall IppTimerPowerStateChangeHandler(int a1)
{
  unsigned __int64 v1; // rdi
  KIRQL v2; // bl
  int v3; // r8d

  if ( a1 == 1 )
  {
    v1 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v2 = KeAcquireSpinLockRaiseToDpc(&IppTimerLock);
    IppTimerReschedule(v1 / 0x1F4, IppTimerAperiodicMode, v3);
    KeReleaseSpinLock(&IppTimerLock, v2);
  }
}
