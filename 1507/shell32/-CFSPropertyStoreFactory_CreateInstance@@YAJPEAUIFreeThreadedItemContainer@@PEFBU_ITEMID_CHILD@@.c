/*
 * XREFs of ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18047949C
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CFSPropertyStoreFactory@@QEAAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@@Z @ 0x180479EE4 (-Initialize@CFSPropertyStoreFactory@@QEAAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CFSPropertyStoreFactory@@UEAAKXZ @ 0x18047A0F0 (-Release@CFSPropertyStoreFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CFSPropertyStoreFactory_CreateInstance(
        struct IFreeThreadedItemContainer *a1,
        const struct _ITEMID_CHILD *a2,
        IID *riid,
        void **ppv)
{
  CFSPropertyStoreFactory *v8; // rax
  CFSPropertyStoreFactory *v9; // rbx
  HRESULT v10; // edi

  *ppv = 0LL;
  v8 = (CFSPropertyStoreFactory *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_DWORD *)v8 + 10) = 0;
    *(_QWORD *)v8 = &CFSPropertyStoreFactory::`vftable'{for `IDelayedPropertyStoreFactory'};
    *((_QWORD *)v8 + 1) = &CFSPropertyStoreFactory::`vftable'{for `IFreeThreadedItemContainer'};
    *((_DWORD *)v8 + 4) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = CFSPropertyStoreFactory::Initialize(v9, a1, a2);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1806311A0, riid, ppv);
    CFSPropertyStoreFactory::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
