/*
 * XREFs of PciGetDriverProxyWrappedEndpoint
 * Callers:
 *     BusPowerRegisterPep
 *     ExpressBridgeRegisterDeviceForAspmCallbacks
 *     ExpressBridgeStart
 *     ExpressLinkQuiescentInterface_Constructor
 *     ExpressPcInitWorkQueue
 *     ExpressPortExitLinkQuiescentMode
 *     ExpressProcessAerCapability
 *     ExpressProcessNewDownstreamSwitchPortBridge
 *     ExpressProcessNewRootPortBridge
 *     ExpressRootPortConnectInterrupt
 *     ExpressRootPortInterface_Constructor
 *     PciAgpTargetInterface_Constructor
 *     PciArbiter_Constructor
 *     PciAtsInterface_Constructor
 *     PciBridgeInterface_Constructor
 *     PciBridgeQueryFpgaControlInterface
 *     PciBusInterface_Constructor
 *     PciCallDownIrpStack
 *     PciCardbusInterface_Constructor
 *     PciCrashdumpFunctions_Constructor
 *     PciCreateHotPlugController
 *     PciCxlInterface_Constructor
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor
 *     PciD3ColdSupportInterface_Constructor
 *     PciDebugDevicePowerCallbackRegister
 *     PciDevice_Start
 *     PciDeviceConstructNpemInterface
 *     PciDevicePresentInterface_Constructor
 *     PciDeviceResetInterface_Constructor
 *     PciDeviceStartWorker
 *     PciDoeInterface_Constructor
 *     PciDoeQueueRequest
 *     PciFpbResourceUpdateInterface_Constructor
 *     PciInitializeBusPowerStateTransitionTables
 *     PciIommuBusInterface_Constructor
 *     PciLegacyDeviceInterface_Constructor
 *     PciLinkConfig_Constructor
 *     PciLocationInterface_Constructor
 *     PciMsiXInterface_Constructor
 *     PciNativeIdeInterface_Constructor
 *     PciPmeInterface_Constructor
 *     PciProcessNewDevice
 *     PciPtmControlInterface_Constructor
 *     PciRcecInterface_Constructor
 *     PciRcecProcessStartResources
 *     PciReadRomImage
 *     PciReenumerateSelfInterface_Constructor
 *     PciReserveUsb4PowerDependency
 *     PciRootInitializePmeDispatcher
 *     PciRootInitializePmeEvent
 *     PciRoutingInterface_Constructor
 *     PciSdevIdentifierInterface_Constructor
 *     PciSecurityInterface_Constructor
 *     PciSynchronizedUnlinkDeviceFromParent
 *     PciThermalInterface_Constructor
 *     PciVirtualization_Constructor
 *     Usb4AddPoFxRelation
 *     Usb4RegisterDriverCallback
 * Callees:
 *     <none>
 */

void __fastcall PciGetDriverProxyWrappedEndpoint(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
}
