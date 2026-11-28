/*
 * XREFs of PciAddCommandToAction @ 0x1400152C0
 * Callers:
 *     PciProcessStateAgnosticEvent @ 0x140014580 (PciProcessStateAgnosticEvent.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x140014940 (PciEnableDisableHotPlugInterrupts.c)
 *     PciCreateSlotInterruptsAction @ 0x140014D6C (PciCreateSlotInterruptsAction.c)
 *     PciProcessEventInDisabledState @ 0x1400158B8 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x14001F2B0 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x14001FD6C (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x14001FF30 (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x140025950 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciDeviceEjectCallback @ 0x140034020 (PciDeviceEjectCallback.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x140034250 (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x140034364 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciStartHotPlugController @ 0x140034504 (PciStartHotPlugController.c)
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
