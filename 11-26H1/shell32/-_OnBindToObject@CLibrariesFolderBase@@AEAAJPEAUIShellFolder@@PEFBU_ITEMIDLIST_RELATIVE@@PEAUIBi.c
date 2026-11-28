/*
 * XREFs of ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1ACC
 * Callers:
 *     ?BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18046FCD0 (-BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 *     ?OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180471520 (-OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@A.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180473280 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180473F80 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A19F8 (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805A2584 (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 *     BindCtx_GetFileOperation @ 0x1805A2A90 (BindCtx_GetFileOperation.c)
 *     BindCtx_GetMode @ 0x1805A2B14 (BindCtx_GetMode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnBindToObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct IBindCtx *a4,
        struct _GUID *a5,
        void **a6)
{
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  HRESULT v17; // ebx
  __int64 v18; // rax
  CLibrariesFolderBase *v19; // rcx
  HRESULT TransferMediumItem; // eax
  __int64 v21; // rax
  void *v22; // rcx
  struct IBindCtxVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetBindOptions)(IBindCtx *, BIND_OPTS *); // rax
  int v25; // ecx
  int v26; // eax
  _QWORD *v27; // rdx
  struct IUnknown *v28; // rbx
  unsigned int Mode; // eax
  CLibrariesFolderBase *v30; // rcx
  LPITEMIDLIST v31; // rdi
  __int64 v32; // rax
  unsigned int v33; // eax
  CLibrariesFolderBase *v34; // rcx
  __int64 v35; // rax
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-39h] BYREF
  struct IShellFolder *ppv; // [rsp+48h] [rbp-31h] BYREF
  LPITEMIDLIST v40[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v41; // [rsp+60h] [rbp-19h] BYREF

  *a6 = 0LL;
  if ( !(unsigned int)ILIsChild(a3)
    || !(*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, __int64))(*(_QWORD *)this + 168LL))(
          this,
          a2,
          v10) )
  {
    if ( a2 )
      return ((unsigned int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))a2->lpVtbl->BindToObject)(
               a2,
               a3,
               a4,
               a5,
               a6);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
                             this,
                             a3,
                             a4,
                             a5,
                             a6);
  }
  if ( _(a5, &IID_IStream) || _(v11, &IID_ILocationDescription) )
    return (unsigned int)-2147467259;
  if ( _(v12, &IID_IIdentityName) || _(v13, &IID_IDelegateItem) || _(v14, &IID_IInterruptItem) )
  {
    ppv = 0LL;
    if ( a2 )
    {
      v17 = SHGetKnownFolderItem(
              &FOLDERID_Libraries,
              KF_FLAG_NO_ALIAS,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&ppv);
      if ( v17 < 0 )
        return (unsigned int)v17;
      v40[0] = 0LL;
      v17 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, const GUID *, GUID *, LPITEMIDLIST *))ppv->lpVtbl->ParseDisplayName)(
              ppv,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              v40);
      if ( v17 >= 0 )
      {
        v17 = SHCreateRelatedItemWithParent(v40[0], a3, a5, a6);
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)v40[0] + 16LL))(v40[0]);
      }
    }
    else
    {
      v35 = *(_QWORD *)this;
      v40[0] = 0LL;
      v17 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, struct IShellFolder **, LPITEMIDLIST *))(v35 + 96))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &ppv,
              v40);
      if ( v17 < 0 )
        return (unsigned int)v17;
      v17 = SHCreateRelatedItemWithParent(ppv, v40[0], a5, a6);
      ILFree(v40[0]);
    }
    v22 = ppv;
    goto LABEL_39;
  }
  if ( _(v15, &IID_ITransferMediumItem) )
  {
    v17 = -2147467263;
    if ( (unsigned int)BindCtx_GetFileOperation(a4) != 3 )
    {
      v18 = *(_QWORD *)this;
      pidl = 0LL;
      v17 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, LPITEMIDLIST *))(v18 + 88))(
              this,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &pidl);
      if ( v17 >= 0 )
      {
        TransferMediumItem = CLibrariesFolderBase::_GetTransferMediumItem(
                               v19,
                               (struct IShellFolder *)pidl,
                               (const ITEMIDLIST *)a3,
                               a5,
                               a6);
LABEL_15:
        v22 = pidl;
        v17 = TransferMediumItem;
LABEL_39:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
        return (unsigned int)v17;
      }
    }
    return (unsigned int)v17;
  }
  if ( !_(v16, &IID_IDisplayItem) )
  {
    v41.m128i_i32[0] = 16;
    *(__int64 *)((char *)v41.m128i_i64 + 4) = 0LL;
    v41.m128i_i32[3] = 0;
    if ( a4 )
    {
      ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->GetBindOptions)(a4, &v41);
      lpVtbl = a4->lpVtbl;
      *(__m128i *)v40 = v41;
      SetBindOptions = lpVtbl->SetBindOptions;
      v25 = _mm_cvtsi128_si32(_mm_srli_si128(v41, 4));
      if ( v41.m128i_i32[1] == 2 )
        v25 = 0;
      HIDWORD(v40[0]) = v25;
      ((void (__fastcall *)(struct IBindCtx *, LPITEMIDLIST *))SetBindOptions)(a4, v40);
    }
    if ( a2 )
      v26 = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))a2->lpVtbl->BindToObject)(
              a2,
              a3,
              a4,
              a5,
              a6);
    else
      v26 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
              this,
              a3,
              a4,
              a5,
              a6);
    v17 = v26;
    if ( v26 < 0 || !_(&IID_IPropertyStore, a5) && !_(&IID_IPropertyStoreFactory, v27) )
      goto LABEL_30;
    v28 = (struct IUnknown *)*a6;
    v40[0] = (LPITEMIDLIST)*a6;
    *a6 = 0LL;
    if ( a2 )
    {
      Mode = BindCtx_GetMode(a4);
      v17 = CLibrariesFolderBase::_WrapPropertyStore(v30, a2, a3, v28, Mode, a5, a6);
    }
    else
    {
      v32 = *(_QWORD *)this;
      ppv = 0LL;
      pidl = 0LL;
      v17 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, struct IShellFolder **, LPITEMIDLIST *))(v32 + 96))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &ppv,
              &pidl);
      if ( v17 >= 0 )
      {
        v33 = BindCtx_GetMode(a4);
        v31 = v40[0];
        v17 = CLibrariesFolderBase::_WrapPropertyStore(
                v34,
                ppv,
                (const struct _ITEMID_CHILD *)pidl,
                (struct IUnknown *)v40[0],
                v33,
                a5,
                a6);
        ILFree(pidl);
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
        goto LABEL_29;
      }
    }
    v31 = v40[0];
LABEL_29:
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v31->mkid.cb + 16LL))(v31);
LABEL_30:
    if ( a4 )
      ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->SetBindOptions)(a4, &v41);
    return (unsigned int)v17;
  }
  v21 = *(_QWORD *)this;
  pidl = 0LL;
  v17 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, LPITEMIDLIST *))(v21 + 88))(
          this,
          &GUID_000214e6_0000_0000_c000_000000000046,
          &pidl);
  if ( v17 >= 0 )
  {
    TransferMediumItem = SHCreateRelatedItemWithParent(pidl, a3, a5, a6);
    goto LABEL_15;
  }
  return (unsigned int)v17;
}
