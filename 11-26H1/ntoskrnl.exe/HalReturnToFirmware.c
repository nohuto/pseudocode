/*
 * XREFs of HalReturnToFirmware
 * Callers:
 *     ExRebootSystemForRecovery
 *     HaliAcpiSleep
 *     HalpLegacyShutdown
 *     HalpShutdownReset
 *     HdlspBugCheckProcessing
 *     KdpSendWaitContinue
 *     KeBugCheck2
 *     KiDeferredBugcheckRecoveryWorker
 *     PopSaveHiberContext
 *     PopShutdownSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     HalpReboot
 *     HalpShutdown
 *     KdPowerTransitionEx
 */

void __fastcall __noreturn HalReturnToFirmware(int a1)
{
  int v1; // ecx
  __int64 v2; // rcx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( (unsigned int)(v1 - 1) >= 2 )
      {
        DbgPrint("HalReturnToFirmware called\n");
        __debugbreak();
      }
    }
    else
    {
      KdPowerTransitionEx(4, 0);
      HalpShutdown();
    }
  }
  KdPowerTransitionEx(4, 0);
  if ( HalpRebootHandler )
  {
    guard_dispatch_icall_no_overrides(v2);
  }
  HalpReboot();
}
