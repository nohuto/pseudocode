/*
 * XREFs of TcpArmGlobalTimer
 * Callers:
 *     TcpReloadRegistryConfig
 * Callees:
 *     TcpUpdateGlobalTimer
 */

void __fastcall TcpArmGlobalTimer(__int64 a1, int a2)
{
  KIRQL v3; // di
  int v4; // r8d

  v3 = KeAcquireSpinLockRaiseToDpc(&TcpGlobalTimerLock);
  if ( a2 )
  {
    v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL + a2;
    if ( v4 && (!TcpGlobalTimerExpirationTicks || v4 - TcpGlobalTimerExpirationTicks < 0) )
    {
      TcpGlobalTimerExpirationTicks = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL + a2;
    }
  }
  else
  {
    TcpGlobalTimerExpirationTicks = 0;
  }
  TcpUpdateGlobalTimer();
  KeReleaseSpinLock(&TcpGlobalTimerLock, v3);
}
