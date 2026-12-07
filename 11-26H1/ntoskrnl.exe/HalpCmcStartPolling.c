/*
 * XREFs of HalpCmcStartPolling
 * Callers:
 *     HalpCmciDeferredRoutine
 *     HalpInitializeCmc
 * Callees:
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSetTimerEx
 */

void HalpCmcStartPolling()
{
  KIRQL v5; // bl

  if ( !HalpIsMicrosoftCompatibleHvLoaded() )
  {
    goto LABEL_4;
  }
  if ( HalpIsMicrosoftCompatibleHvLoaded() )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    if ( (_RBX & 1) != 0 )
    {
LABEL_4:
      v5 = KeAcquireSpinLockRaiseToDpc(&HalpCmcFallbackLock);
      if ( HalpCmcPollingInitialized )
      {
        if ( (HalpMcaPollForCmc
           || HalpCmciRevertToPolledMode
           || HalpCmcPollingStartDeferred != (_BYTE)HalpCmciRevertToPolledMode)
          && !HalpCmcPollingStarted )
        {
          KiSetTimerEx(
            (unsigned __int64)&qword_140E10A68,
            -10000LL * (unsigned int)HalpCmcContext,
            HalpCmcContext,
            0,
            (__int64)&dword_140E10AA8);
          HalpCmcPollingStarted = 1;
        }
      }
      else
      {
        HalpCmcPollingStartDeferred = 1;
      }
      KeReleaseSpinLock(&HalpCmcFallbackLock, v5);
    }
  }
}
