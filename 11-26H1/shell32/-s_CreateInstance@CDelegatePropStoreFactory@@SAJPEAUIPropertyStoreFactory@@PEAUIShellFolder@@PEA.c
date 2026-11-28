/*
 * XREFs of ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A26FC
 * Callers:
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805A2584 (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDelegatePropStoreFactory@@AEAA@XZ @ 0x18059FEF0 (--0CDelegatePropStoreFactory@@AEAA@XZ.c)
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x1805A0D20 (-Release@CDelegatePropStoreFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::s_CreateInstance(
        IUnknown *punk,
        struct IShellFolder *a2,
        IUnknown *a3,
        struct IShellItem *a4,
        const struct _GUID *riid,
        void **ppv)
{
  unsigned int v8; // edi
  CDelegatePropStoreFactory *v9; // rax
  CDelegatePropStoreFactory *v10; // rax
  IUnknown **v11; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (CDelegatePropStoreFactory *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDelegatePropStoreFactory::CDelegatePropStoreFactory(v9);
    v11 = (IUnknown **)v10;
    if ( v10 )
    {
      IUnknown_Set((IUnknown **)v10 + 3, punk);
      IUnknown_Set(v11 + 2, 0LL);
      IUnknown_Set(v11 + 4, a3);
      IUnknown_Set(v11 + 5, 0LL);
      v8 = QISearch(v11, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, riid, ppv);
      CDelegatePropStoreFactory::Release((CDelegatePropStoreFactory *)v11);
    }
  }
  return v8;
}
