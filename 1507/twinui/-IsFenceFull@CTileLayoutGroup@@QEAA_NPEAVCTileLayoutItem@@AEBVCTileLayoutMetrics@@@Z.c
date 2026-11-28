/*
 * XREFs of ?IsFenceFull@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BE48
 * Callers:
 *     ?IsFenceFull@CTileLayout@@UEAA_NI@Z @ 0x180596990 (-IsFenceFull@CTileLayout@@UEAA_NI@Z.c)
 * Callees:
 *     ?GetItemByCell@CTileLayoutGroup@@QEBAJAEBUtagPOINT@@PEAI@Z @ 0x18059BA60 (-GetItemByCell@CTileLayoutGroup@@QEBAJAEBUtagPOINT@@PEAI@Z.c)
 *     ?_GetFenceCellsForItem@CTileLayoutGroup@@AEAA?AUCRect@Geometry@@PEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059C788 (-_GetFenceCellsForItem@CTileLayoutGroup@@AEAA-AUCRect@Geometry@@PEAVCTileLayoutItem@@AEBVCTileLa.c)
 */

char __fastcall CTileLayoutGroup::IsFenceFull(
        CTileLayoutGroup *this,
        struct CTileLayoutItem *a2,
        const struct CTileLayoutMetrics *a3)
{
  __int64 v3; // r9
  CTileLayoutGroup *v4; // rcx
  int ItemByCell; // eax
  char v6; // cl
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]
  int v10; // [rsp+2Ch] [rbp-Ch]
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF
  struct tagPOINT v12; // [rsp+58h] [rbp+20h] BYREF

  CTileLayoutGroup::_GetFenceCellsForItem(this, v8, a2);
  v12.x = v9 - *(_DWORD *)(v3 + 44);
  v12.y = v10 - *(_DWORD *)(v3 + 44);
  ItemByCell = CTileLayoutGroup::GetItemByCell(v4, &v12, &v11);
  v6 = 0;
  if ( ItemByCell >= 0 )
    return v11 != -1;
  return v6;
}
