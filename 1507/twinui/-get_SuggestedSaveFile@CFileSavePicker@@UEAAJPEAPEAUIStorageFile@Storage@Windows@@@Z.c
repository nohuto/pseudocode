/*
 * XREFs of ?get_SuggestedSaveFile@CFileSavePicker@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18040E480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileSavePicker::get_SuggestedSaveFile(
        CFileSavePicker *this,
        struct Windows::Storage::IStorageFile **a2)
{
  struct Windows::Storage::IStorageFile **v2; // rbx

  *a2 = 0LL;
  v2 = (struct Windows::Storage::IStorageFile **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 6);
    *a2 = *v2;
  }
  return 0LL;
}
