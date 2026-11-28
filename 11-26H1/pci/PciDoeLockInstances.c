/*
 * XREFs of PciDoeLockInstances @ 0x14007A6E8
 * Callers:
 *     PciDoeInterface_Dereference @ 0x140030A20 (PciDoeInterface_Dereference.c)
 *     ExpressDestroyPort @ 0x1400332A4 (ExpressDestroyPort.c)
 *     PciDoeProcessDoeQueueWorker @ 0x14007A720 (PciDoeProcessDoeQueueWorker.c)
 *     PciDoeQuerySupportedDoeProtocols @ 0x14007AD24 (PciDoeQuerySupportedDoeProtocols.c)
 *     PciDoeSendDoeRequest @ 0x14007AE68 (PciDoeSendDoeRequest.c)
 *     PciDoeInterface_Constructor @ 0x14007B000 (PciDoeInterface_Constructor.c)
 *     PciDoeInterface_GetDoePreviousResponse @ 0x14007B220 (PciDoeInterface_GetDoePreviousResponse.c)
 *     PciDoeInterface_ResetDoeInstances @ 0x14007B2E0 (PciDoeInterface_ResetDoeInstances.c)
 *     PciDoeInterface_SendDoeRequest @ 0x14007B320 (PciDoeInterface_SendDoeRequest.c)
 *     PciDoeQueueRequest @ 0x14007B7F0 (PciDoeQueueRequest.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x14007F2A4 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x14007FB24 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciTdispCreateDevice @ 0x140089D68 (PciTdispCreateDevice.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciDoeLockInstances(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 2696), 1u);
}
