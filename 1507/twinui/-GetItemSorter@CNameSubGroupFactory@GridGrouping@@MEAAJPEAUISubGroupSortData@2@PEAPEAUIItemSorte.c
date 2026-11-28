/*
 * XREFs of ?GetItemSorter@CNameSubGroupFactory@GridGrouping@@MEAAJPEAUISubGroupSortData@2@PEAPEAUIItemSorter@2@@Z @ 0x1802BE850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall GridGrouping::CNameSubGroupFactory::GetItemSorter(
        GridGrouping::CNameSubGroupFactory *this,
        struct GridGrouping::ISubGroupSortData *a2,
        struct GridGrouping::IItemSorter **a3)
{
  struct GridGrouping::IItemSorter **v3; // rbx

  v3 = (struct GridGrouping::IItemSorter **)((char *)this + 24);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 3);
  *a3 = *v3;
  return 0LL;
}
