/*
 * XREFs of PciDoeLockInstances
 * Callers:
 *     ExpressDestroyPort
 *     ExpressProcessExtendedPortCapabilities
 *     ExpressSaveExtendedPortCapabilityPointers
 *     PciDoeInterface_Constructor
 *     PciDoeInterface_Dereference
 *     PciDoeInterface_GetDoePreviousResponse
 *     PciDoeInterface_ResetDoeInstances
 *     PciDoeInterface_SendDoeRequest
 *     PciDoeProcessDoeQueueWorker
 *     PciDoeQuerySupportedDoeProtocols
 *     PciDoeQueueRequest
 *     PciDoeSendDoeRequest
 *     PciTdispCreateDevice
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciDoeLockInstances(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 2696), 1u);
}
