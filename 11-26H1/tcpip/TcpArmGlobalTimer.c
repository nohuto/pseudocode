/*
 * XREFs of TcpArmGlobalTimer @ 0x140120DF4
 * Callers:
 *     TcpReloadRegistryConfig @ 0x14013CFA0 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpUpdateGlobalTimer @ 0x140120F5C (TcpUpdateGlobalTimer.c)
 */

void __fastcall TcpArmGlobalTimer(__int64 a1, int a2)
{
  KIRQL v3; // di
  int v4; // r8d

  v3 = KeAcquireSpinLockRaiseToDpc(&TcpGlobalTimerLock);
  if ( a2 )
  {
    v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL + a2;
    if ( v4 && (!TcpGlobalTimerExpirationTicks || v4 - TcpGlobalTimerExpirationTicks < 0) )
      TcpGlobalTimerExpirationTicks = MEMORY[0xFFFFF78000000008] / 0x2710uLL + a2;
  }
  else
  {
    TcpGlobalTimerExpirationTicks = 0;
  }
  TcpUpdateGlobalTimer();
  KeReleaseSpinLock(&TcpGlobalTimerLock, v3);
}
