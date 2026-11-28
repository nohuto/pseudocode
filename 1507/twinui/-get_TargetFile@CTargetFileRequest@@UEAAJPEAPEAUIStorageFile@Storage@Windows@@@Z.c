/*
 * XREFs of ?get_TargetFile@CTargetFileRequest@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803EF9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTargetFileRequest::get_TargetFile(
        CTargetFileRequest *this,
        struct Windows::Storage::IStorageFile **a2)
{
  unsigned int v2; // ebx
  struct Windows::Storage::IStorageFile **v4; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( *((_BYTE *)this + 24) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    v4 = (struct Windows::Storage::IStorageFile **)((char *)this + 392);
    if ( *((_QWORD *)this + 49) )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 49);
      *a2 = *v4;
    }
  }
  return v2;
}
