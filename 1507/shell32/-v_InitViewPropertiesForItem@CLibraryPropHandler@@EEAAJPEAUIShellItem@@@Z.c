/*
 * XREFs of ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x1804D23A0
 * Callers:
 *     <none>
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x18008C7E4 (GetParentAndChildIDListFromItem.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1804D2570 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 */

__int64 __fastcall CLibraryPropHandler::v_InitViewPropertiesForItem(CLibraryPropHandler *this, struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // esi
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int16 *Source; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &v6);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v6 + 136LL))(
           v6,
           &PKEY_ItemPathDisplayNarrow,
           &Source) >= 0
      || (ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v6 + 40LL))(
                                           v6,
                                           0LL,
                                           &Source),
          ParentAndChildIDListFromItem >= 0) )
    {
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       a2,
                                       (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                       &v9,
                                       &pv);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        if ( (int)InitPropVariantFromString(Source, &pvar) >= 0 )
        {
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 44) + 152LL))(
                                           *((_QWORD *)this + 44),
                                           pv,
                                           &PKEY_ItemNameDisplay,
                                           &pvar);
          if ( ParentAndChildIDListFromItem >= 0 )
            ParentAndChildIDListFromItem = CLibraryPropHandler::v_SetDefaultSaveLocationValue(
                                             (CLibraryPropHandler *)((char *)this + 24),
                                             (const struct _ITEMID_CHILD *)pv,
                                             0);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      CoTaskMemFree(Source);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
