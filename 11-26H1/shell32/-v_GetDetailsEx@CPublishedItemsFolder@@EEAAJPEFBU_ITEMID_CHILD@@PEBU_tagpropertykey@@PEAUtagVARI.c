/*
 * XREFs of ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804739D0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1802C54F0 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180472AF4 (-_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUta.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180472BD4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180472D20 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetDetailsEx(
        LPCITEMIDLIST *this,
        const ITEMIDLIST *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int TargetItemForIDList; // ebx
  void *v12; // rcx
  __int64 v13; // r9
  void *v15; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-30h] BYREF

  if ( operator==((__int64)&PKEY_PropList_PreviewDetails, (__int64)a3)
    || operator==((__int64)&PKEY_PropList_InfoTip, v8)
    || operator==((__int64)&PKEY_PropList_TileInfo, v9) )
  {
    return (unsigned int)InitVariantFromString(L"prop:System.ItemTypeText;System.HomeGroupSharingStatus", a4);
  }
  else if ( operator==((__int64)&PKEY_HomeGroupSharingStatus, v10)
         && CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)(this - 6)) )
  {
    v15 = 0LL;
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            this - 6,
                            a2,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v15);
    if ( TargetItemForIDList >= 0 )
    {
      v12 = v15;
      a4->vt = 19;
      a4->lVal = 1;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      return 0;
    }
  }
  else if ( operator==((__int64)&PKEY_ParsingBindContext, (__int64)a3) )
  {
    v15 = 0LL;
    TargetItemForIDList = SHCreateOriginalItemBindCtx(
                            (__int64)(this + 4),
                            (IShellFolder *)((unsigned __int64)(this + 4) & -(__int64)(this != (LPCITEMIDLIST *)48)),
                            a2,
                            v13,
                            1,
                            (struct IBindCtx **)&v15);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (**(__int64 (__fastcall ***)(void *, GUID *, ULONG *))v15)(
                              v15,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              (ULONG *)&a4->cyVal);
      if ( TargetItemForIDList >= 0 )
        a4->vt = 13;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    memset(&pPropVar, 0, sizeof(pPropVar));
    TargetItemForIDList = CPublishedItemsFolder::_GetPropertyForItem(
                            (CPublishedItemsFolder *)(this - 6),
                            (const struct _ITEMID_CHILD *)a2,
                            a3,
                            &pPropVar);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = PropVariantToVariant(&pPropVar, a4);
      PropVariantClear(&pPropVar);
    }
  }
  return (unsigned int)TargetItemForIDList;
}
