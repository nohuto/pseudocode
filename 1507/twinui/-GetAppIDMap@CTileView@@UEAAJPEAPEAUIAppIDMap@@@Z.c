/*
 * XREFs of ?GetAppIDMap@CTileView@@UEAAJPEAPEAUIAppIDMap@@@Z @ 0x1802CDEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTileView::GetAppIDMap(CTileView *this, struct IAppIDMap **a2)
{
  struct IAppIDMap **v2; // rbx

  v2 = (struct IAppIDMap **)((char *)this + 240);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 30);
  *a2 = *v2;
  return 0LL;
}
