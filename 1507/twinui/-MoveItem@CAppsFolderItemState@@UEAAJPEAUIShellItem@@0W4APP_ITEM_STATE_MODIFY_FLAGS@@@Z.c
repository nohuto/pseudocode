/*
 * XREFs of ?MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@@Z @ 0x180284130
 * Callers:
 *     <none>
 * Callees:
 *     ?NewMoveItemOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG2@Z @ 0x180284270 (-NewMoveItemOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAG.c)
 */

int __fastcall CAppsFolderItemState::MoveItem(CAppsFolderItemState *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  struct CItemStateOperation *v5; // rax

  v5 = (struct CItemStateOperation *)CItemStateOperation::NewMoveItemOperation(a2, a3, a4, 0LL, 0LL);
  return CAppsFolderItemState::_EnqueueOperation(a1, v5);
}
