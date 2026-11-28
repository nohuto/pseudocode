/*
 * XREFs of ?s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CA11C
 * Callers:
 *     ?BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C8120 (-BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBriefcasePropertyStoreFactory@@AEAA@PEAVCBriefcase@@@Z @ 0x1802C7CEC (--0CBriefcasePropertyStoreFactory@@AEAA@PEAVCBriefcase@@@Z.c)
 *     ?Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C8E10 (-Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CBriefcasePropertyStoreFactory@@UEAAKXZ @ 0x1802C99D0 (-Release@CBriefcasePropertyStoreFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CBriefcasePropertyStoreFactory::s_CreateInstance(
        struct CBriefcase *a1,
        struct IBindCtx *a2,
        const ITEMIDLIST *a3,
        IID *riid,
        void **ppv)
{
  CBriefcasePropertyStoreFactory *v9; // rax
  CBriefcasePropertyStoreFactory *v10; // rbx
  int v11; // edi

  *ppv = 0LL;
  v9 = (CBriefcasePropertyStoreFactory *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v9 )
    v10 = CBriefcasePropertyStoreFactory::CBriefcasePropertyStoreFactory(v9, a1);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = CBriefcasePropertyStoreFactory::Initialize(v10, a2, a3);
    if ( v11 >= 0 )
      v11 = QISearch(v10, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, riid, ppv);
    CBriefcasePropertyStoreFactory::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
