/*
 * XREFs of ?ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z @ 0x180283900
 * Callers:
 *     <none>
 * Callees:
 *     ?NewChangeItemFencePostOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z @ 0x1802841C0 (-NewChangeItemFencePostOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z.c)
 */

int __fastcall CAppsFolderItemState::ChangeItemFencePost(
        CAppsFolderItemState *this,
        struct IShellItem *a2,
        unsigned int a3)
{
  struct CItemStateOperation *v4; // rax

  v4 = CItemStateOperation::NewChangeItemFencePostOperation(a2, a3, 0LL);
  return CAppsFolderItemState::_EnqueueOperation(this, v4);
}
