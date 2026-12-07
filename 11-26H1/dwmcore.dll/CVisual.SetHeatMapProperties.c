/*
 * XREFs of ?SetHeatMapProperties@CVisual@@QEAAXUHeatMapProperty@1@@Z
 * Callers:
 *     ?ProcessSetHeatMapMode@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETHEATMAPMODE@@@Z
 *     ?SetHeatMapForCurrentNode@CDrawingContext@@AEAAXXZ
 * Callees:
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 *     memcmp_0
 */

void __fastcall CVisual::SetHeatMapProperties(__int64 a1, const void *a2)
{
  int v4; // eax
  struct CSparseStorage::AllocatedStorage **v5; // rcx

  v4 = memcmp_0(a2, &`CVisual::SetHeatMapProperties'::`2'::sc_defaultValue, 0x14uLL);
  v5 = (struct CSparseStorage::AllocatedStorage **)(a1 + 216);
  if ( v4 )
  {
    CSparseStorage::SetData(v5, 2, 0x14u, a2);
  }
  else
  {
    *((_DWORD *)*v5 + 1) &= ~0x40000000u;
  }
}
