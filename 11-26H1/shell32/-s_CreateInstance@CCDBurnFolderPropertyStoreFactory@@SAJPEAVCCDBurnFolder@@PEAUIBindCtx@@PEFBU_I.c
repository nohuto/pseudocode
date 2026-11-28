/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041DEA8
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E710 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolderPropertyStoreFactory@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x18041C780 (--0CCDBurnFolderPropertyStoreFactory@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x18041D780 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
        struct CCDBurnFolder *a1,
        const ITEMIDLIST *a2,
        const ITEMIDLIST *a3,
        IID *riid,
        void **ppv)
{
  CCDBurnFolderPropertyStoreFactory *v9; // rax
  CCDBurnFolderPropertyStoreFactory *v10; // rax
  CCDBurnFolderPropertyStoreFactory *v11; // rdi
  int v12; // ebx
  struct _DPA **v13; // rcx
  const ITEMIDLIST *v14; // rdx

  *ppv = 0LL;
  v9 = (CCDBurnFolderPropertyStoreFactory *)operator new(0x28uLL);
  if ( v9 && (v10 = CCDBurnFolderPropertyStoreFactory::CCDBurnFolderPropertyStoreFactory(v9, a1), (v11 = v10) != 0LL) )
  {
    v12 = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)v10 + 2);
    if ( v12 >= 0 )
    {
      v13 = (struct _DPA **)*((_QWORD *)v11 + 3);
      v14 = (const ITEMIDLIST *)*((_QWORD *)v11 + 2);
      *((_QWORD *)v11 + 4) = 0LL;
      v12 = CMergedFolder::BindToObject(v13, v14, a2, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, (void **)v11 + 4);
      if ( v12 >= 0 )
        v12 = QISearch(v11, &stru_1806238E0, riid, ppv);
    }
    CCDBurnFolderPropertyStoreFactory::Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
