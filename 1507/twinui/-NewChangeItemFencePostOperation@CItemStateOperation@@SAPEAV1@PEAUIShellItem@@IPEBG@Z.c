/*
 * XREFs of ?NewChangeItemFencePostOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z @ 0x1802841C0
 * Callers:
 *     ?ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z @ 0x180283900 (-ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@IPEBG@Z @ 0x180283940 (-ChangeItemFencePost@CAppsFolderItemState@@UEAAJPEAUIShellItem@@IPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@I_NPEBG@Z @ 0x180283450 (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@I_NPEBG@Z.c)
 */

struct CItemStateOperation *__fastcall CItemStateOperation::NewChangeItemFencePostOperation(
        IUnknown *a1,
        int a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rdx
  void *v7; // rcx
  struct CItemStateOperation *result; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  result = 0LL;
  if ( v7 )
    return (struct CItemStateOperation *)CItemStateOperation::CItemStateOperation((__int64)v7, v6, a1, a2, v9, a3);
  return result;
}
