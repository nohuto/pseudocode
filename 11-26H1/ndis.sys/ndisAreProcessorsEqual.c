/*
 * XREFs of ?ndisAreProcessorsEqual@@YAEU_PROCESSOR_NUMBER@@0@Z
 * Callers:
 *     ?ndisExecuteRSSv2DirectOid@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAU_NDIS_RSS_DPC_WORKER_CONTEXT@@U_PROCESSOR_NUMBER@@@Z
 *     ?ndisInternalSetRSSv2IndirectionTable@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@GPEAU_PROCESSOR_NUMBER@@U3@G22@Z
 *     ?ndisSetMiniportRSSv1ParametersForMiniportV2@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     <none>
 */

bool __fastcall ndisAreProcessorsEqual(struct _PROCESSOR_NUMBER a1, struct _PROCESSOR_NUMBER a2)
{
  return a1.Group == a2.Group && a1.Number == a2.Number;
}
