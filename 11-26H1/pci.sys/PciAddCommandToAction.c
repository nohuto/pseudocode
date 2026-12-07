/*
 * XREFs of PciAddCommandToAction
 * Callers:
 *     PciCreateSlotInterruptsAction
 *     PciDeviceEjectCallback
 *     PciEnableDisableHotPlugInterrupts
 *     PciProcessEventInDisabledState
 *     PciProcessEventInFullyFunctionalState
 *     PciProcessEventInLinkActiveTimerQueuedState
 *     PciProcessEventInPowerOffTimerQueuedState
 *     PciProcessEventInSettleTimerQueuedState
 *     PciProcessEventInWaitingWhileDisabledState
 *     PciProcessEventInWaitingWhileEnabledState
 *     PciProcessStateAgnosticEvent
 *     PciStartHotPlugController
 * Callees:
 *     <none>
 */

__int64 __fastcall PciAddCommandToAction(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r10

  for ( result = 0LL; (unsigned int)result < 6; result = (unsigned int)(result + 1) )
  {
    v4 = 3 * result;
    if ( !*(_DWORD *)(a1 + 24 * result + 64) )
    {
      result *= 3LL;
      *(_DWORD *)(a1 + 8 * v4 + 64) = a2;
      *(_QWORD *)(a1 + 8 * result + 72) = a3;
      return result;
    }
  }
  return result;
}
