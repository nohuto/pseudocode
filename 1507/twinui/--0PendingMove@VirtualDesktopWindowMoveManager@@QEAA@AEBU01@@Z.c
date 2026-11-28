/*
 * XREFs of ??0PendingMove@VirtualDesktopWindowMoveManager@@QEAA@AEBU01@@Z @ 0x1804F2608
 * Callers:
 *     ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x180043410 (-ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z.c)
 *     ?MoveWindow@VirtualDesktopWindowMoveManager@@UEAAJPEAUHWND__@@U_GUID@@_K@Z @ 0x1804F2670 (-MoveWindow@VirtualDesktopWindowMoveManager@@UEAAJPEAUHWND__@@U_GUID@@_K@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

VirtualDesktopWindowMoveManager::PendingMove *__fastcall VirtualDesktopWindowMoveManager::PendingMove::PendingMove(
        VirtualDesktopWindowMoveManager::PendingMove *this,
        const struct VirtualDesktopWindowMoveManager::PendingMove *a2)
{
  _QWORD *v4; // rcx

  *(_QWORD *)this = *(_QWORD *)a2;
  v4 = (_QWORD *)((char *)this + 8);
  *v4 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v4);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  return this;
}
