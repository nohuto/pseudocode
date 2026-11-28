/*
 * XREFs of ?GetGlobalDXGIDevice@CFilePickerController@@UEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x180425070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDXGIDevice(CFilePickerController *this, struct IDXGIDevice1 **a2)
{
  struct IDXGIDevice1 **v2; // rbx

  v2 = (struct IDXGIDevice1 **)((char *)this + 1472);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 184);
  *a2 = *v2;
  return 0LL;
}
