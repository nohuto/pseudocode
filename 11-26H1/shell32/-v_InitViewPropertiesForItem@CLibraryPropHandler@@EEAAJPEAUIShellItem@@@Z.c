/*
 * XREFs of ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x180522810
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800CBBE8 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1805229E0 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::v_InitViewPropertiesForItem(CLibraryPropHandler *this, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int ParentAndChildIDListFromItem; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v9 = 0LL;
  ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &v9);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v9 + 136LL))(
           v9,
           &PKEY_ItemPathDisplayNarrow,
           &pv) >= 0
      || (ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 40LL))(
                                           v9,
                                           0LL,
                                           &pv),
          ParentAndChildIDListFromItem >= 0) )
    {
      v10 = 0LL;
      pidl = 0LL;
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       a2,
                                       (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                       &v10,
                                       &pidl);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        if ( (int)InitPropVariantFromString((const unsigned __int16 *)pv, &pvar) >= 0 )
        {
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 44) + 152LL))(
                                           *((_QWORD *)this + 44),
                                           pidl,
                                           &PKEY_ItemNameDisplay,
                                           &pvar);
          if ( ParentAndChildIDListFromItem >= 0 )
            ParentAndChildIDListFromItem = CLibraryPropHandler::v_SetDefaultSaveLocationValue(
                                             (CLibraryPropHandler *)((char *)this + 24),
                                             (const struct _ITEMID_CHILD *)pidl,
                                             0);
          PropVariantClear(&pvar);
        }
        ILFree(pidl);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
