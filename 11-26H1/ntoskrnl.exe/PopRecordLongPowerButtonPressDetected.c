/*
 * XREFs of PopRecordLongPowerButtonPressDetected
 * Callers:
 *     PoClearTransitionMarker
 *     PopDiagTracePowerButtonBugcheck
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     RtlBootStatusDisableFlushing
 *     RtlSetSystemBootStatus
 */

_QWORD *__fastcall PopRecordLongPowerButtonPressDetected(char a1, char a2)
{
  if ( a2 )
  {
    RtlBootStatusDisableFlushing(0);
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E677DF = unk_140E677DF & 0xFB | (4 * (a1 & 1));
  unk_140E67811 = PnpSetupInProgress & 1 | unk_140E67811 & 0xFC | (2 * (PnpSetupOOBEInProgress & 1));
  RtlSetSystemBootStatus(RtlBsdItemPowerButtonPressInfo, &PopBsdPhysicalPowerButtonInfo, 0x40u);
  RtlSetSystemBootStatus(RtlBsdPowerTransitionExtension, &PopBsdPowerTransitionExtension, 0x20u);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
