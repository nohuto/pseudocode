/*
 * XREFs of DpiSetDevicePowerTransitionStateAtPassiveLevel
 * Callers:
 *     DpiFdoHandleDevicePower
 *     DpiLdaPowerUpAdapterInChain
 *     DpiPowerArbiterThread
 * Callees:
 *     DxgkReportDevicePoweredOn
 */

void __fastcall DpiSetDevicePowerTransitionStateAtPassiveLevel(__int64 a1, int a2, char a3)
{
  __int64 v3; // rdi
  __int64 v6; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 4224), &LockHandle);
  if ( (_DWORD)v3 != 5 || *(_DWORD *)(a1 + 4288) == 4 )
  {
    WdLogSingleEntry3(9LL, a1, v3, 0LL);
    WdLogGlobalForLineNumber = 4672;
    *(_DWORD *)(a1 + 4288) = v3;
  }
  if ( a3 && !*(_DWORD *)(a1 + 4292) )
  {
    WdLogSingleEntry3(9LL, a1, v3, 1LL);
    v6 = *(_QWORD *)(a1 + 4032);
    WdLogGlobalForLineNumber = 4683;
    DxgkReportDevicePoweredOn(v6);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
