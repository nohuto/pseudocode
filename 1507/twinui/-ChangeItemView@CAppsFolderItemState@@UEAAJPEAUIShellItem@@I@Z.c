/*
 * XREFs of ?ChangeItemView@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z @ 0x1802839E0
 * Callers:
 *     <none>
 * Callees:
 *     ?NewChangeViewOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z @ 0x180284218 (-NewChangeViewOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z.c)
 */

int __fastcall CAppsFolderItemState::ChangeItemView(CAppsFolderItemState *this, struct IShellItem *a2, unsigned int a3)
{
  struct CItemStateOperation *v4; // rax

  v4 = CItemStateOperation::NewChangeViewOperation(a2, a3, 0LL);
  return CAppsFolderItemState::_EnqueueOperation(this, v4);
}
