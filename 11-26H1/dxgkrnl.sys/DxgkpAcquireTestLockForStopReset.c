/*
 * XREFs of ?DxgkpAcquireTestLockForStopReset@@YAXXZ
 * Callers:
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 * Callees:
 *     <none>
 */

void DxgkpAcquireTestLockForStopReset(void)
{
  unsigned int i; // ebx
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < 0xA; ++i )
  {
    if ( ExTryAcquirePushLockSharedEx(&PushLock, 0) )
    {
      return;
    }
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  WdLogSingleEntry5(0LL, 275LL, 48LL, qword_14016A878, 0LL, 0LL);
  WdLogGlobalForLineNumber = 199;
}
