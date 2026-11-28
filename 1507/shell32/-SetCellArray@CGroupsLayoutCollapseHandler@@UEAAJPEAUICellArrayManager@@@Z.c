/*
 * XREFs of ?SetCellArray@CGroupsLayoutCollapseHandler@@UEAAJPEAUICellArrayManager@@@Z @ 0x1805D01E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x18026367C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 */

__int64 __fastcall CGroupsLayoutCollapseHandler::SetCellArray(
        CGroupsLayoutCollapseHandler *this,
        struct ICellArrayManager *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 2, (__int64)a2);
  return 0LL;
}
