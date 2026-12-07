/*
 * XREFs of ?ndisIovFindVPortByVPortIdInternal@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 * Callers:
 *     ?ndisGetVPortBlockForRequest@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovDeleteNicSwitchDefaultVPortAndPFBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovFindVPortByVPortId@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisOidPostIovVPortParameters@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPreRcvFilterEnumFilters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisRssV2UpdateIndirectionTable@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     <none>
 */

struct _NDIS_MINIPORT_BLOCK *__fastcall ndisIovFindVPortByVPortIdInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        unsigned int a2)
{
  __int64 v2; // r8
  struct _NDIS_MINIPORT_BLOCK *i; // rax

  v2 = 0LL;
  for ( i = (struct _NDIS_MINIPORT_BLOCK *)a1->VPortList.Flink;
        i != (struct _NDIS_MINIPORT_BLOCK *)&a1->VPortList;
        i = *(struct _NDIS_MINIPORT_BLOCK **)&i->Header.Type )
  {
    if ( i->PnPFlags == a2 )
    {
      return i;
    }
    if ( i->PnPFlags > a2 )
    {
      return (struct _NDIS_MINIPORT_BLOCK *)v2;
    }
  }
  return (struct _NDIS_MINIPORT_BLOCK *)v2;
}
