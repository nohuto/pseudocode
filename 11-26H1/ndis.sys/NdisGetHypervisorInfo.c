/*
 * XREFs of NdisGetHypervisorInfo
 * Callers:
 *     ?ndisMSetHDSplitAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_HD_SPLIT_ATTRIBUTES@@@Z
 * Callees:
 *     ndisInitHypervisorInfo
 */

NDIS_STATUS __stdcall NdisGetHypervisorInfo(PNDIS_HYPERVISOR_INFO HypervisorInfo)
{
  NDIS_STATUS v1; // r10d

  if ( HypervisorInfo->Header.Size < 0xCu )
  {
    return -1073676266;
  }
  ndisInitHypervisorInfo((__int64)HypervisorInfo);
  return v1;
}
