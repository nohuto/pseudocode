/*
 * XREFs of ?_EnqueueOperation@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z @ 0x1802849B4
 * Callers:
 *     ?ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z @ 0x180283900 (-ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@IPEBG@Z @ 0x180283940 (-ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@IPEBG@Z.c)
 *     ?ChangeItemTileSize@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z @ 0x180283980 (-ChangeItemTileSize@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?ChangeItemView@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z @ 0x1802839E0 (-ChangeItemView@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?ClearItemFlag@CAppsFolderItemState@@UEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x180283A20 (-ClearItemFlag@CAppsFolderItemState@@UEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z.c)
 *     ?MoveGroup@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0@Z @ 0x1802840D0 (-MoveGroup@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0@Z.c)
 *     ?MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@@Z @ 0x180284130 (-MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@@Z.c)
 *     ?MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG2@Z @ 0x180284170 (-MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG2@Z.c)
 *     ?PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284400 (-PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?SetGroupName@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284610 (-SetGroupName@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?SetItemFlag@CAppsFolderItemState@@UEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x180284680 (-SetItemFlag@CAppsFolderItemState@@UEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     ??_GCItemStateOperation@@QEAAPEAXI@Z @ 0x180280F38 (--_GCItemStateOperation@@QEAAPEAXI@Z.c)
 *     ?_EnqueueImpl@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z @ 0x1802848FC (-_EnqueueImpl@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z.c)
 */

__int64 __fastcall CAppsFolderItemState::_EnqueueOperation(CAppsFolderItemState *this, struct CItemStateOperation *a2)
{
  int v3; // ebx

  v3 = -2147024882;
  if ( a2 )
  {
    v3 = CAppsFolderItemState::_EnqueueImpl(this, a2);
    if ( v3 < 0 )
      CItemStateOperation::`scalar deleting destructor'(a2);
  }
  return (unsigned int)v3;
}
