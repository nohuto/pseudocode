/*
 * XREFs of ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CEnumFolderItemsMultiLevel@@QEAA@PEAVCFolderItemsMultiLevel@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Clone(struct CFolderItemsMultiLevel **this, struct IEnumVARIANT **a2)
{
  unsigned int v4; // ebx
  CEnumFolderItemsMultiLevel *v5; // rax
  CEnumFolderItemsMultiLevel *v6; // rax
  CEnumFolderItemsMultiLevel *v7; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumFolderItemsMultiLevel *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CEnumFolderItemsMultiLevel::CEnumFolderItemsMultiLevel(v5, this[2]);
    v7 = v6;
    if ( v6 )
    {
      v4 = QISearch(v6, &stru_1806276E0, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItemsMultiLevel::Release(v7);
    }
  }
  return v4;
}
