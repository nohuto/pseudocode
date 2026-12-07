/*
 * XREFs of PciCreateHotPlugAction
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

__int64 __fastcall PciCreateHotPlugAction(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  char *Pool2; // rax
  char *v11; // r10
  __int64 v12; // rcx
  _DWORD *v13; // rax

  *a6 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xD0uLL, 'BicP');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 2) = a1;
  v12 = 6LL;
  *((_QWORD *)Pool2 + 3) = a2;
  *((_DWORD *)Pool2 + 8) = a3;
  *((_QWORD *)Pool2 + 5) = a4;
  *((_QWORD *)Pool2 + 6) = a5;
  v13 = Pool2 + 64;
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
