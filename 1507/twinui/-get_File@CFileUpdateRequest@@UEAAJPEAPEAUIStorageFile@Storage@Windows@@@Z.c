/*
 * XREFs of ?get_File@CFileUpdateRequest@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F2B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileUpdateRequest::get_File(CFileUpdateRequest *this, struct Windows::Storage::IStorageFile **a2)
{
  unsigned int v2; // edi
  struct Windows::Storage::IStorageFile **v4; // rbx

  v2 = 0;
  *a2 = 0LL;
  if ( *((_BYTE *)this + 32) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    v4 = (struct Windows::Storage::IStorageFile **)((char *)this + 72);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 9);
    *a2 = *v4;
  }
  return v2;
}
