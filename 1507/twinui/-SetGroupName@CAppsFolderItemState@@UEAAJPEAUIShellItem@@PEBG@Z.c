/*
 * XREFs of ?SetGroupName@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284610
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@PEBG@Z @ 0x1802834FC (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@PEBG@Z.c)
 */

int __fastcall CAppsFolderItemState::SetGroupName(CAppsFolderItemState *this, IUnknown *a2, const unsigned __int16 *a3)
{
  void *v6; // rcx
  struct CItemStateOperation *v7; // rax

  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = (struct CItemStateOperation *)CItemStateOperation::CItemStateOperation((__int64)v6, 4LL, a2, a3);
  return CAppsFolderItemState::_EnqueueOperation(this, v7);
}
