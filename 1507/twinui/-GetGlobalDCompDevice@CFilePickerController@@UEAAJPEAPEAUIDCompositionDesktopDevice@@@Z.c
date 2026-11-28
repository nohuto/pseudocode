/*
 * XREFs of ?GetGlobalDCompDevice@CFilePickerController@@UEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x180425030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDCompDevice(
        CFilePickerController *this,
        struct IDCompositionDesktopDevice **a2)
{
  struct IDCompositionDesktopDevice **v2; // rbx

  v2 = (struct IDCompositionDesktopDevice **)((char *)this + 1464);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 183);
  *a2 = *v2;
  return 0LL;
}
