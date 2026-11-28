/*
 * XREFs of ?get_Handler@CSecondaryTilePopupCommand@@UEAAJPEAPEAUIPopupCommandHandler@@@Z @ 0x1803E1900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CSecondaryTilePopupCommand::get_Handler(
        CSecondaryTilePopupCommand *this,
        struct IPopupCommandHandler **a2)
{
  struct IPopupCommandHandler **v2; // rbx

  v2 = (struct IPopupCommandHandler **)((char *)this + 24);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 3);
  *a2 = *v2;
  return 0LL;
}
