/*
 * XREFs of ?MoveGroup@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0@Z @ 0x1802840D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1@Z @ 0x1802831E4 (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1@Z.c)
 */

int __fastcall CAppsFolderItemState::MoveGroup(
        CAppsFolderItemState *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  __int64 v6; // rdx
  void *v7; // rcx
  struct CItemStateOperation *v8; // rax

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v7 )
    v8 = (struct CItemStateOperation *)CItemStateOperation::CItemStateOperation((__int64)v7, v6, (__int64)a2, a3);
  return CAppsFolderItemState::_EnqueueOperation(this, v8);
}
