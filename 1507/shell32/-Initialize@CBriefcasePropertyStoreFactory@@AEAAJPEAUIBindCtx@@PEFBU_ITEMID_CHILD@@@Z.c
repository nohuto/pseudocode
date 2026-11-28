/*
 * XREFs of ?Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C8E10
 * Callers:
 *     ?s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CA11C (-s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2C30 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CBriefcasePropertyStoreFactory::Initialize(
        CBriefcasePropertyStoreFactory *this,
        struct IBindCtx *a2,
        const ITEMIDLIST *a3)
{
  int result; // eax

  result = SHILCloneFirst(a3, (LPITEMIDLIST *)this + 2);
  if ( result >= 0 )
    return CFSFolder::BindToObject(
             (CFSFolder *)(*((_QWORD *)this + 3) + 48LL),
             *((const struct _ITEMIDLIST_RELATIVE **)this + 2),
             a2,
             &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             (void **)this + 4);
  return result;
}
