/*
 * XREFs of ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804594F0
 * Callers:
 *     ?BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180459610 (-BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18045A6A0 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::BindToObject(
        CAppSuggestedLocationsFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  CAppSuggestedLocationsFolder *v7; // rcx
  int v8; // ebx
  const struct _GUID *v9; // r8
  ITEMIDLIST *v10; // rdi
  int v11; // eax
  const struct _GUID *v12; // r9
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST v15; // [rsp+38h] [rbp-18h] BYREF
  void *v16; // [rsp+40h] [rbp-10h] BYREF

  v15 = 0LL;
  v8 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&v15);
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    pidl = 0LL;
    v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
           v7,
           (const struct _ITEMID_CHILD *)v15,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v16,
           (struct _ITEMID_CHILD **)&pidl);
    if ( v8 >= 0 )
    {
      if ( IsEqualGUID(a4, &IID_IIdentityName) )
      {
        v9 = a4;
        v10 = pidl;
        v11 = SHCreateRelatedItemWithParent(v16, pidl, v9, a5);
      }
      else
      {
        v12 = a4;
        v10 = pidl;
        v11 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v16 + 40LL))(
                v16,
                pidl,
                a3,
                v12,
                a5);
      }
      v8 = v11;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      ILFree(v10);
    }
    ILFree(v15);
  }
  return (unsigned int)v8;
}
