/*
 * XREFs of ExSetTimer
 * Callers:
 *     ?ExpLookasideMgrSetTimer@@YAXPEAU_EXP_LOOKASIDE_MGR@@_K@Z
 *     CmFcpManagerArmFeatureUsageProviderFlushTimer
 *     CmFcpManagerArmFeatureUsageProviderPublishTimer
 *     CmFcpManagerArmFeatureUsageRetryTimer
 *     EnableFlushTimer
 *     EtwpUpdatePeriodicCaptureState
 *     HalpPmuArbiterStartPeriodicTimer
 *     SendCaptureStateNotificationsWorker
 *     sub_140C95040
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     KeSetTimer2
 */

BOOLEAN ExSetTimer(PEX_TIMER Timer, LONGLONG DueTime, LONGLONG Period, PEXT_SET_PARAMETERS Parameters)
{
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF
  ULONG_PTR v6; // [rsp+58h] [rbp+10h] BYREF

  if ( DueTime > 0 && (*((_BYTE *)Timer + 129) & 4) != 0 )
  {
    v6 = DueTime;
    KeBugCheckEx(0xC7u, 9uLL, 2uLL, (ULONG_PTR)&v6, 0LL);
  }
  if ( Period < 0 )
  {
    BugCheckParameter3[0] = Period;
    KeBugCheckEx(0xC7u, 9uLL, 4uLL, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  if ( Parameters && (Parameters->Version || Parameters->NoWakeTolerance < -1) )
  {
    KeBugCheckEx(0xC7u, 9uLL, 1uLL, (ULONG_PTR)Parameters, 0LL);
  }
  if ( *((_BYTE *)Timer + 152) != ExpTimerFreedCookie )
  {
    KeBugCheckEx(0xC6u, (ULONG_PTR)Timer, 1uLL, KeGetCurrentThread()->PreviousMode, 0LL);
  }
  return KeSetTimer2((__int64)Timer, DueTime, Period, (__int64)Parameters);
}
