/*
 * XREFs of ?GetThumbnail@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIRandomAccessStreamReference@Streams@Storage@5@@Z @ 0x180230DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetThumbnail(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a2)
{
  struct Windows::Storage::Streams::IRandomAccessStreamReference **v2; // rbx

  v2 = (struct Windows::Storage::Streams::IRandomAccessStreamReference **)((char *)this + 64);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 8);
  *a2 = *v2;
  return 0LL;
}
