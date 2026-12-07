/*
 * XREFs of NvmeAdapterHostGatewayAcquireRundown
 * Callers:
 *     NvmeAdapterAddSubsystemPortMiniport
 *     NvmeAdapterCreateAddSubsystemPort
 *     NvmeAdapterFindNvmeController
 *     NvmeAdapterFindSubsystemPort
 *     NvmeAdapterGetHostGatewayByHandle
 *     NvmeAdapterGetHostGateways
 *     NvmeAdapterGetSubsystemPorts
 *     NvmeAdapterProcessFabricControllerDiscoveryEntry
 *     NvmeAdapterRemoveSubsystemPortMiniport
 *     NvmeAdapterStop
 * Callees:
 *     <none>
 */

__int64 __fastcall NvmeAdapterHostGatewayAcquireRundown(__int64 a1)
{
  return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 56)) == 0 ? 0xC0000056 : 0;
}
