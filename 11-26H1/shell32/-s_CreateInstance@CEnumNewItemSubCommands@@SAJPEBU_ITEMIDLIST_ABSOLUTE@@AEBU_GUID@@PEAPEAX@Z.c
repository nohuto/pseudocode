/*
 * XREFs of ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180028DD0
 * Callers:
 *     ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1801C1D00 (-EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x180028EA0 (-Release@CEnumNewItemSubCommands@@UEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::s_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const struct _GUID *a2,
        void **a3)
{
  CObjectWithSite *v5; // rax
  CObjectWithSite *v6; // rbx
  HRESULT v7; // edi

  v5 = (CObjectWithSite *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CObjectWithSite::CObjectWithSite(v5);
    *((_DWORD *)v6 + 6) = 1;
    *((_QWORD *)v6 + 2) = &CEnumNewItemSubCommands::`vftable'{for `IEnumExplorerCommand'};
    *(_QWORD *)v6 = &CEnumNewItemSubCommands::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    v7 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)v6 + 5);
    if ( v7 >= 0 )
      v7 = QISearch(
             v6,
             &`CEnumNewItemSubCommands::QueryInterface'::`2'::qit,
             &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
             a3);
    CEnumNewItemSubCommands::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
