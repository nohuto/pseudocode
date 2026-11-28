/*
 * XREFs of ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z @ 0x1803C9EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800CBBE8 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1803CA0C0 (-v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryDialog::v_InitViewPropertiesForItem(CManageLibraryDialog *this, struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v4; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-9h] BYREF
  __int64 v7; // [rsp+38h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp+7h] BYREF
  PROPVARIANT v9; // [rsp+58h] [rbp+1Fh] BYREF
  PROPVARIANT v10; // [rsp+70h] [rbp+37h] BYREF

  v7 = 0LL;
  pidl = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v7,
                                   &pidl);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    memset(&v10, 0, sizeof(v10));
    ParentAndChildIDListFromItem = InitPropVariantFromString(
                                     L"prop:~System.ItemNameDisplay;~System.DefaultSaveLocationDisplay;~System.LibraryLoca"
                                      "tionSupportStatus;~System.ParsingPath",
                                     &v10);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 44) + 152LL))(
                                       *((_QWORD *)this + 44),
                                       pidl,
                                       &PKEY_PropList_ContentViewModeForBrowse,
                                       &v10);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        memset(&v9, 0, sizeof(v9));
        ParentAndChildIDListFromItem = InitPropVariantFromString(L"gamma", &v9);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 44) + 152LL))(
                                           *((_QWORD *)this + 44),
                                           pidl,
                                           &PKEY_LayoutPattern_ContentViewModeForBrowse,
                                           &v9);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CManageLibraryDialog::v_SetDefaultSaveLocationValue(
                                             (CManageLibraryDialog *)((char *)this + 24),
                                             (const struct _ITEMID_CHILD *)pidl,
                                             0);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v4 = *((_QWORD *)this + 44);
              memset(&pvar, 0, sizeof(pvar));
              pvar.vt = 19;
              pvar.lVal = 0;
              ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, void *, PROPVARIANT *))(*(_QWORD *)v4 + 152LL))(
                                               v4,
                                               pidl,
                                               &PKEY_LibraryLocationSupportStatus,
                                               &pvar);
              PropVariantClear(&pvar);
            }
          }
          PropVariantClear(&v9);
        }
      }
      PropVariantClear(&v10);
    }
    ILFree(pidl);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
