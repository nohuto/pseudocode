/*
 * XREFs of PciNextBusInSegment
 * Callers:
 *     ExpressRootPortMarkChildrenForDpc
 *     ExpressRootPortRecoveryReset
 *     PciCheckDevicePresence
 *     PciCtrlQueryDeviceResources
 *     PciDiagRebuildSleepstudyTreeWorker
 *     PciEarlyRestoreSkipAllowed
 *     PciFindBusByLocation
 *     PciFindDeviceByInstanceId
 *     PciFindDeviceByLocation
 *     PciFindDeviceInTree
 *     PciFindErrorDevice
 *     PciKsrPrepare
 *     PciMarkHiberPhase
 *     PciMultiStageResumeCapable
 *     PciPopulateAerErrorInfo
 *     PciQueryDeviceUsageInTree
 *     PciSetConsoleState
 *     PciTranslateBusAddress
 *     PciVerifierEnsureTreeConsistancy
 *     VmProxyGetDeviceState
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
        {
          return *(_QWORD *)(result + 144);
        }
      }
    }
  }
  return result;
}
