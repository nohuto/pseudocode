/*
 * XREFs of ?MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG2@Z @ 0x180284170
 * Callers:
 *     <none>
 * Callees:
 *     ?NewMoveItemOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG2@Z @ 0x180284270 (-NewMoveItemOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAG.c)
 */

int __fastcall CAppsFolderItemState::MoveItem(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  struct CItemStateOperation *v7; // rax

  v7 = (struct CItemStateOperation *)CItemStateOperation::NewMoveItemOperation(a2, a3, a4, a5, a6);
  return CAppsFolderItemState::_EnqueueOperation((CAppsFolderItemState *)(a1 - 8), v7);
}
