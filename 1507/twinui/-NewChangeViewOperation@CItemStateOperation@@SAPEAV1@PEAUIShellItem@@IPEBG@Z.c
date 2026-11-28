/*
 * XREFs of ?NewChangeViewOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z @ 0x180284218
 * Callers:
 *     ?ChangeItemView@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z @ 0x1802839E0 (-ChangeItemView@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284400 (-PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@IPEBG@Z @ 0x1802833B4 (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@IPEBG@Z.c)
 */

struct CItemStateOperation *__fastcall CItemStateOperation::NewChangeViewOperation(
        struct IShellItem *a1,
        int a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rdx
  void *v7; // rcx
  struct CItemStateOperation *result; // rax

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  result = 0LL;
  if ( v7 )
    return (struct CItemStateOperation *)CItemStateOperation::CItemStateOperation((__int64)v7, v6, a1, a2, a3);
  return result;
}
