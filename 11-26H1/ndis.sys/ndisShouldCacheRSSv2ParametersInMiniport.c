/*
 * XREFs of ?ndisShouldCacheRSSv2ParametersInMiniport@@YAEPEBU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisAllocateCombinedRSSParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisGetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisPostSetOpenRSSv2Parameters@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisSetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ndisShouldCacheRSSv2ParametersInMiniport(const struct _NDIS_OID_REQUEST *a1)
{
  char v1; // dl
  NDIS_OBJECT_HEADER Header; // eax

  v1 = 0;
  if ( a1 != (const struct _NDIS_OID_REQUEST *)-72LL && (*(_DWORD *)&a1->NdisReserved[16] & 0x4000) != 0 )
  {
    a1 = *(const struct _NDIS_OID_REQUEST **)&a1->NdisReserved[24];
  }
  if ( (a1[1].RequestType & 1) == 0 )
  {
    return 1;
  }
  Header = a1[1].Header;
  if ( !*(_DWORD *)&Header || Header == -1 )
  {
    return 1;
  }
  return v1;
}
