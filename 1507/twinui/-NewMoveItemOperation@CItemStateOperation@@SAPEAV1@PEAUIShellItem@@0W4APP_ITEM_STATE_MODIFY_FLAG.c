/*
 * XREFs of ?NewMoveItemOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG2@Z @ 0x180284270
 * Callers:
 *     ?MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@@Z @ 0x180284130 (-MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@@Z.c)
 *     ?MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG2@Z @ 0x180284170 (-MoveItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG2@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG3@Z @ 0x18028324C (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG3.c)
 */

__int64 __fastcall CItemStateOperation::NewMoveItemOperation(
        IUnknown *a1,
        struct IShellItem *a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 result; // rax

  v10 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  result = 0LL;
  if ( v10 )
    return CItemStateOperation::CItemStateOperation((__int64)v10, v9, a1, a2, a3, a4, a5);
  return result;
}
