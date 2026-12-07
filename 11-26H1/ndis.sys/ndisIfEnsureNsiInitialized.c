/*
 * XREFs of ?ndisIfEnsureNsiInitialized@@YAJXZ
 * Callers:
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ndisDriverReinit
 *     NdisIfRegisterProvider
 *     NdisIMRegisterLayeredMiniport
 *     NdisMRegisterMiniport
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 * Callees:
 *     <none>
 */

NTSTATUS ndisIfEnsureNsiInitialized(void)
{
  return RtlRunOnceExecuteOnce(&stru_140124A58, ndisIfInitializePhase2, 0LL, 0LL);
}
