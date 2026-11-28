/*
 * XREFs of PciCreateHotPlugAction @ 0x14001510C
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

__int64 __fastcall PciCreateHotPlugAction(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 Pool2; // rax
  __int64 v11; // r10
  __int64 v12; // rcx
  _DWORD *v13; // rax

  *a6 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 208LL, 1114202960LL);
  v11 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)(Pool2 + 16) = a1;
  v12 = 6LL;
  *(_QWORD *)(Pool2 + 24) = a2;
  *(_DWORD *)(Pool2 + 32) = a3;
  *(_QWORD *)(Pool2 + 40) = a4;
  *(_QWORD *)(Pool2 + 48) = a5;
  v13 = (_DWORD *)(Pool2 + 64);
  do
  {
    *v13 = 0;
    v13 += 6;
    --v12;
  }
  while ( v12 );
  *a6 = v11;
  return 0LL;
}
