/*
 * XREFs of HalpTimerClockArm
 * Callers:
 *     HalpTimerSwitchToNormalClock
 * Callees:
 *     HalpSetTimer
 *     HalpTimerSwitchToNormalClock
 */

__int64 __fastcall HalpTimerClockArm(int a1, ULONG_PTR a2, unsigned __int64 *a3)
{
  struct _KPRCB *CurrentPrcb; // rdx
  ULONG_PTR v7; // rdi
  __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  if ( a2 > HalpTimerMaxIncrement )
  {
    KeBugCheckEx(0x5Cu, 0x113uLL, 0x25uLL, a2, 0LL);
  }
  v7 = HalpClockTimer;
  if ( a2 < (unsigned int)HalpTimerMinIncrement )
  {
    a2 = (unsigned int)HalpTimerMinIncrement;
  }
  if ( (CurrentPrcb->PendingTickFlags & 2) != 0 )
  {
    HalpTimerSwitchToNormalClock(0);
  }
  result = HalpSetTimer(v7, (unsigned int)(a1 == 1) + 2, a2, 1, a3);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x110uLL, v7, HalpTimerLastProblem, (int)result);
  }
  return result;
}
