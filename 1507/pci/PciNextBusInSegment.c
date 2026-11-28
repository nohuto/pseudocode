/*
 * XREFs of PciNextBusInSegment @ 0x1C0004A78
 * Callers:
 *     PciTranslateBusAddress @ 0x1C0005370 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C000D3C0 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C000D700 (PciMultiStageResumeCapable.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0016600 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C00174A4 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0018704 (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C0034940 (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x1C0035120 (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C0046B54 (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x1C004A4A0 (PciCheckDevicePresence.c)
 *     VmProxyGetDeviceState @ 0x1C004D20C (VmProxyGetDeviceState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[9];
  if ( !result )
  {
    result = a1[8];
    if ( !result )
    {
      for ( result = a1[7]; result; result = *(_QWORD *)(result + 56) )
      {
        if ( *(_QWORD *)(result + 64) )
          return *(_QWORD *)(result + 64);
      }
    }
  }
  return result;
}
