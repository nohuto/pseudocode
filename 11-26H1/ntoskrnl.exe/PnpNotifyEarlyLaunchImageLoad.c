/*
 * XREFs of PnpNotifyEarlyLaunchImageLoad
 * Callers:
 *     PipInitializeDriverDependentDLLs
 *     PnpInitializeBootStartDriver
 * Callees:
 *     ExNotifyWithProcessing
 *     memset_0
 */

void __fastcall PnpNotifyEarlyLaunchImageLoad(__int64 a1, __int64 a2)
{
  __int64 v4[4]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v5[120]; // [rsp+40h] [rbp-78h] BYREF

  memset_0(v5, 0, 0x68uLL);
  if ( PnpBootDriverCallbackObject )
  {
    v4[2] = a2;
    v4[0] = (__int64)PnpEarlyLaunchImageNotificationPreProcess;
    v4[3] = a1;
    v4[1] = (__int64)PnpEarlyLaunchImageNotificationPostProcess;
    ExNotifyWithProcessing((__int64)PnpBootDriverCallbackObject, 1LL, (__int64)v5, v4);
  }
}
