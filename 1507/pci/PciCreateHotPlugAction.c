/*
 * XREFs of PciCreateHotPlugAction @ 0x1C00061CC
 * Callers:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0005C84 (PciEnableDisableHotPlugInterrupts.c)
 *     PciStartHotPlugController @ 0x1C000608C (PciStartHotPlugController.c)
 *     PciDeviceEjectCallback @ 0x1C0013D00 (PciDeviceEjectCallback.c)
 *     PciProcessEventInDisabledState @ 0x1C0014068 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x1C00141B4 (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x1C0014320 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x1C00143A4 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x1C0014468 (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C00144D8 (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x1C00145D0 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciProcessStateAgnosticEvent @ 0x1C0014998 (PciProcessStateAgnosticEvent.c)
 * Callees:
 *     memset @ 0x1C0008400 (memset.c)
 */

__int64 __fastcall PciCreateHotPlugAction(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  char *PoolWithTag; // rax
  char *v11; // rbx
  __int64 v12; // rcx
  _DWORD *v13; // rax

  *a6 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0xD0uLL, 0x42696350u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0xD0uLL);
  v12 = 6LL;
  *((_QWORD *)v11 + 6) = a5;
  v13 = v11 + 64;
  *((_QWORD *)v11 + 2) = a1;
  *((_QWORD *)v11 + 3) = a2;
  *((_DWORD *)v11 + 8) = a3;
  *((_QWORD *)v11 + 5) = a4;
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
