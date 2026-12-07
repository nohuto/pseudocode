/*
 * XREFs of PciDoeUnlockInstances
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

void __fastcall PciDoeUnlockInstances(__int64 a1)
{
  ExReleaseResourceLite((PERESOURCE)(a1 + 2696));
  KeLeaveCriticalRegion();
}
