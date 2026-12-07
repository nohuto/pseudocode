/*
 * XREFs of ndisEtwRundownMiniports
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ndisEtwWriteMiniportRundown
 */

void ndisEtwRundownMiniports()
{
  KIRQL v0; // al
  struct _NDIS_MINIPORT_BLOCK *v1; // rbx
  KIRQL v2; // di

  v0 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
  v1 = ndisMiniportList;
  v2 = v0;
  while ( v1 )
  {
    if ( (unsigned __int8)ndisReferenceMiniport(v1, 0x54u) )
    {
      KeReleaseSpinLock(&ndisMiniportListLock, v2);
      ndisEtwWriteMiniportRundown((__int64)v1);
      v2 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
      ndisDereferenceMiniport(v1, 0x54u);
    }
    v1 = v1->NextGlobalMiniport;
  }
  KeReleaseSpinLock(&ndisMiniportListLock, v2);
}
