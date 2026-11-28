/*
 * XREFs of ?GetThumbnailHandler@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180470F70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180472BD4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetThumbnailHandler(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int TargetItemForIDList; // ebx
  void *v9; // [rsp+30h] [rbp-38h] BYREF

  v9 = 0LL;
  *a5 = 0LL;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)((char *)this - 144),
                          a2,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v9);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = (*(__int64 (__fastcall **)(void *, struct IBindCtx *, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v9 + 24LL))(
                            v9,
                            a3,
                            &BHID_ThumbnailHandler,
                            a4,
                            a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)TargetItemForIDList;
}
