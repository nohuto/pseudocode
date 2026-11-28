/*
 * XREFs of ?GetTileRenderingData@CTileData@@UEAAJPEAPEAUITileRenderingDataBase@@@Z @ 0x1802BC680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTileData::GetTileRenderingData(CTileData *this, struct ITileRenderingDataBase **a2)
{
  struct ITileRenderingDataBase **v2; // rbx

  *a2 = 0LL;
  v2 = (struct ITileRenderingDataBase **)((char *)this + 72);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 9);
  *a2 = *v2;
  return 0LL;
}
