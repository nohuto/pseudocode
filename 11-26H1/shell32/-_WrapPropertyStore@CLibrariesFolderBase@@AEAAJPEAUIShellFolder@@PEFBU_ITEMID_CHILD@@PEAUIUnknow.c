/*
 * XREFs of ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805A2584
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1ACC (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1664 (-_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID.c)
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A26FC (-s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::_WrapPropertyStore(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IUnknown *a4,
        char a5,
        struct _GUID *riid,
        void **ppv)
{
  _QWORD *v10; // rdx
  int (__fastcall ***v11)(_QWORD, GUID *, IUnknown **); // r9
  int (__fastcall **v12)(_QWORD, GUID *, IUnknown **); // rax
  CLibrariesFolderBase *v13; // rcx
  const struct _GUID *v14; // r9
  struct IShellFolder *v15; // rdx
  int PropertyStore; // ebx
  struct IShellItem *v17; // r9
  CLibrariesFolderBase *v18; // rcx
  const ITEMIDLIST *v19; // r8
  const struct _GUID *v20; // r9
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+38h] [rbp-18h] BYREF

  *ppv = 0LL;
  if ( _(&IID_IPropertyStoreFactory, riid) )
  {
    v12 = *v11;
    punk = 0LL;
    if ( (*v12)(v11, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, &punk) < 0 )
      return ((unsigned int (__fastcall *)(struct IUnknown *, struct _GUID *, void **))a4->lpVtbl->QueryInterface)(
               a4,
               riid,
               ppv);
    prgpunkStores[0] = 0LL;
    PropertyStore = CLibrariesFolderBase::_CreatePropertyStore(v13, a2, a3, v14, (void **)prgpunkStores);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = CDelegatePropStoreFactory::s_CreateInstance(
                        punk,
                        v15,
                        (struct IPropertyStore *)prgpunkStores[0],
                        v17,
                        riid,
                        ppv);
      ((void (__fastcall *)(IUnknown *))prgpunkStores[0]->lpVtbl->Release)(prgpunkStores[0]);
    }
  }
  else
  {
    if ( !_(&IID_IPropertyStore, v10) )
      return ((unsigned int (__fastcall *)(struct IUnknown *, struct _GUID *, void **))a4->lpVtbl->QueryInterface)(
               a4,
               riid,
               ppv);
    if ( (a5 & 3) != 0 )
      return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD))a4->lpVtbl->QueryInterface)(a4, riid, ppv);
    punk = 0LL;
    if ( (int)CLibrariesFolderBase::_CreatePropertyStore(v18, a2, v19, v20, (void **)&punk) < 0 )
      return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD))a4->lpVtbl->QueryInterface)(a4, riid, ppv);
    prgpunkStores[0] = punk;
    prgpunkStores[1] = a4;
    PropertyStore = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, riid, ppv);
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  if ( PropertyStore < 0 )
    return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD))a4->lpVtbl->QueryInterface)(a4, riid, ppv);
  return (unsigned int)PropertyStore;
}
