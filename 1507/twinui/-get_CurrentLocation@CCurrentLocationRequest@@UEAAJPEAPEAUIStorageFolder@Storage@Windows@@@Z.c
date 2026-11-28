/*
 * XREFs of ?get_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803EB100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CCurrentLocationRequest::get_CurrentLocation(
        CCurrentLocationRequest *this,
        struct Windows::Storage::IStorageFolder **a2)
{
  unsigned int v2; // ebx
  struct Windows::Storage::IStorageFolder **v4; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( *((_BYTE *)this + 24) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    v4 = (struct Windows::Storage::IStorageFolder **)((char *)this + 72);
    if ( *((_QWORD *)this + 9) )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 9);
      *a2 = *v4;
    }
  }
  return v2;
}
