/*
 * XREFs of ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 * Callers:
 *     ?ndisMCancelSendNetBufferListsOnMiniport@@YAXPEAX0@Z
 *     ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 *     ?ndisMPauseMiniportInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMRestartMiniportInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RESTART_ATTRIBUTES@@@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ndisDoCancelDirectOidRequest
 * Callees:
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 */

bool __fastcall ndisSetBusyAsync(struct _NDIS_MINIPORT_BLOCK *a1, int a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  if ( (a1->Flags & 0x80u) == 0 )
  {
    return ndisWdmSetBusyAsync((__int64)a1, a2, a3, a4, a5);
  }
  else
  {
    return ndisWdfSetBusyAsync(a1, a2, a3, (struct _NET_BUFFER_LIST *)a4, a5);
  }
}
