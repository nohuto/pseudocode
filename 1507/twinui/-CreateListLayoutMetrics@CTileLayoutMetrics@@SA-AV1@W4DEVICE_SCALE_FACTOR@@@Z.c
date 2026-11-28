/*
 * XREFs of ?CreateListLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18059997C
 * Callers:
 *     CApplicationTileLayout_Create @ 0x180597A30 (CApplicationTileLayout_Create.c)
 *     CListTileLayout_Create @ 0x180597B00 (CListTileLayout_Create.c)
 * Callees:
 *     ??0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801189E4 (--0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x1805999EC (-_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 */

__int64 __fastcall CTileLayoutMetrics::CreateListLayoutMetrics(__int64 a1, enum DEVICE_SCALE_FACTOR a2)
{
  CTileLayoutMetrics::CTileLayoutMetrics((CTileLayoutMetrics *)a1, a2);
  *(_DWORD *)(a1 + 160) = 3;
  *(_BYTE *)(a1 + 120) = 1;
  CTileLayoutMetrics::_InitializeListLayoutMetrics((CTileLayoutMetrics *)a1);
  return a1;
}
