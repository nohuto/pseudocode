/*
 * XREFs of NdisMRemoveMiniport
 * Callers:
 *     <none>
 * Callees:
 *     ?NdisMRemoveMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 */

NDIS_STATUS __stdcall NdisMRemoveMiniport(NDIS_HANDLE MiniportHandle)
{
  NdisMRemoveMiniportInternal((struct _NDIS_MINIPORT_BLOCK *)MiniportHandle, 0x47u);
  return 0;
}
