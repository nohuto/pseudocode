/*
 * XREFs of ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CAppSuggestedLocationsFolder::BindToObject(
        CAppSuggestedLocationsFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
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
        v11 = SHCreateRelatedItemWithParent((__int64)v16, (__int64)pidl, (__int64)v9, (__int64)a5);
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
