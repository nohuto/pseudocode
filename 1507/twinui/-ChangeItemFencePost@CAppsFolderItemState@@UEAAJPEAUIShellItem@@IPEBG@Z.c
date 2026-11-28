/*
 * XREFs of ?ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@IPEBG@Z @ 0x180283940
 * Callers:
 *     <none>
 * Callees:
 *     ?NewChangeItemFencePostOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z @ 0x1802841C0 (-NewChangeItemFencePostOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z.c)
 */

int __fastcall CAppsFolderItemState::ChangeItemFencePost(
        CAppsFolderItemState *this,
        struct IShellItem *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  struct CItemStateOperation *v5; // rax

  v5 = CItemStateOperation::NewChangeItemFencePostOperation(a2, a3, a4);
  return CAppsFolderItemState::_EnqueueOperation((CAppsFolderItemState *)((char *)this - 8), v5);
}
