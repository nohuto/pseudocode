/*
 * XREFs of ?ClearItemFlag@CAppsFolderItemState@@UEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x180283A20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x1802835AC (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z.c)
 */

int __fastcall CAppsFolderItemState::ClearItemFlag(CAppsFolderItemState *a1, struct IShellItem *a2, int a3)
{
  void *v6; // rcx
  struct CItemStateOperation *v7; // rax

  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = (struct CItemStateOperation *)CItemStateOperation::CItemStateOperation((__int64)v6, 6LL, a2, a3);
  return CAppsFolderItemState::_EnqueueOperation(a1, v7);
}
