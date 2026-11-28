/*
 * XREFs of PciNextBusInSegment @ 0x14000ED6C
 * Callers:
 *     PciPopulateAerErrorInfo @ 0x14000E66C (PciPopulateAerErrorInfo.c)
 *     PciFindBusByLocation @ 0x14000EB8C (PciFindBusByLocation.c)
 *     PciFindErrorDevice @ 0x14000ECB0 (PciFindErrorDevice.c)
 *     PciMultiStageResumeCapable @ 0x14000EE30 (PciMultiStageResumeCapable.c)
 *     PciTranslateBusAddress @ 0x14000F140 (PciTranslateBusAddress.c)
 *     PciFindDeviceByLocation @ 0x140018D60 (PciFindDeviceByLocation.c)
 *     PciEarlyRestoreSkipAllowed @ 0x14001BE30 (PciEarlyRestoreSkipAllowed.c)
 *     PciMarkHiberPhase @ 0x140028520 (PciMarkHiberPhase.c)
 *     PciCtrlQueryDeviceResources @ 0x14002A8B0 (PciCtrlQueryDeviceResources.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x14003CC64 (PciVerifierEnsureTreeConsistancy.c)
 *     PciQueryDeviceUsageInTree @ 0x140074468 (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x140083D4C (PciCheckDevicePresence.c)
 *     ExpressRootPortMarkChildrenForDpc @ 0x140085EB8 (ExpressRootPortMarkChildrenForDpc.c)
 *     ExpressRootPortRecoveryReset @ 0x140085F38 (ExpressRootPortRecoveryReset.c)
 *     PciKsrPrepare @ 0x1400863C4 (PciKsrPrepare.c)
 *     PciFindDeviceByInstanceId @ 0x14008B730 (PciFindDeviceByInstanceId.c)
 *     VmProxyGetDeviceState @ 0x14008C99C (VmProxyGetDeviceState.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x14009A830 (PciDiagRebuildSleepstudyTreeWorker.c)
 *     PciSetConsoleState @ 0x14009B4D0 (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x1400A5BAC (PciFindDeviceInTree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[19];
  if ( !result )
  {
    result = a1[18];
    if ( !result )
    {
      for ( result = a1[17]; result; result = *(_QWORD *)(result + 136) )
      {
        if ( *(_QWORD *)(result + 144) )
          return *(_QWORD *)(result + 144);
      }
    }
  }
  return result;
}
