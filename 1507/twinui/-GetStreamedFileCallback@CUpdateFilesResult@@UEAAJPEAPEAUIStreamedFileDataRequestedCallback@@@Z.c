/*
 * XREFs of ?GetStreamedFileCallback@CUpdateFilesResult@@UEAAJPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180407F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CUpdateFilesResult::GetStreamedFileCallback(
        CUpdateFilesResult *this,
        struct IStreamedFileDataRequestedCallback **a2)
{
  unsigned int v2; // ebx
  struct IStreamedFileDataRequestedCallback **v3; // rdi

  v2 = 0;
  v3 = (struct IStreamedFileDataRequestedCallback **)((char *)this + 40);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v3);
    *a2 = *v3;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
