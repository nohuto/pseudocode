/*
 * XREFs of ?CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180138098
 * Callers:
 *     ?SQMCurrentView@CGridSQMRecorder@@UEAAXPEAUIGridLayout@@PEAUITileModel@@PEAUITileView@@I@Z @ 0x1801129B0 (-SQMCurrentView@CGridSQMRecorder@@UEAAXPEAUIGridLayout@@PEAUITileModel@@PEAUITileView@@I@Z.c)
 *     ??0CTileRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18011D4B8 (--0CTileRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?UpdateAtlasHints@CTileController@@UEAAJHH@Z @ 0x180590270 (-UpdateAtlasHints@CTileController@@UEAAJHH@Z.c)
 *     CApplicationTileLayout_Create @ 0x180597A30 (CApplicationTileLayout_Create.c)
 *     CListTileLayout_Create @ 0x180597B00 (CListTileLayout_Create.c)
 *     CSearchTileLayout_Create @ 0x180597BD0 (CSearchTileLayout_Create.c)
 * Callees:
 *     ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664 (-_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ??0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801189E4 (--0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CTileLayoutMetrics::CreateApplicationLayoutMetrics(__int64 a1, enum DEVICE_SCALE_FACTOR a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  CTileLayoutMetrics::CTileLayoutMetrics((CTileLayoutMetrics *)a1, a2);
  *(_DWORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  CTileLayoutMetrics::_InitializeApplicationLayoutMetrics((CTileLayoutMetrics *)a1, v3, v4);
  return a1;
}
