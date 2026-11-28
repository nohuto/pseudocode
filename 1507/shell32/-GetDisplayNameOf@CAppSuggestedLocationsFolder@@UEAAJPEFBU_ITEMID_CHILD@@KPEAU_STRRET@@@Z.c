/*
 * XREFs of ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802B1FC0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     IsSelf @ 0x180051FF0 (IsSelf.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802B21F8 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1802B2BB8 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDisplayNameOf(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  CAppSuggestedLocationsFolder *v7; // rcx
  HRESULT v8; // esi
  const WCHAR *v9; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  ppv = a2;
  if ( !(unsigned int)IsSelf(1, &ppv) )
    goto LABEL_18;
  if ( !GetModuleFileNameW(0LL, Filename, 0x104u)
    || SHCreateItemFromParsingName(Filename, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
  {
    goto LABEL_19;
  }
  v8 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)ppv + 136LL))(
         ppv,
         &PKEY_FileDescription,
         &psz);
  if ( v8 >= 0 )
  {
    v9 = psz;
    a4->uType = 0;
    v8 = SHStrDupW(v9, &a4->pOleStr);
    CoTaskMemFree((LPVOID)psz);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v8 < 0 )
  {
LABEL_19:
    LoadStringW(g_hinst, 0x553Eu, Buffer, 260);
    a4->uType = 0;
    v8 = SHStrDupW(Buffer, &a4->pOleStr);
    if ( v8 < 0 )
    {
LABEL_18:
      if ( (a3 & 0x8000) != 0
        || (memset(&propvar, 0, sizeof(propvar)),
            (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a2, &PKEY_ItemNameDisplay, &propvar) < 0)
        || (v8 = PropVariantToStrRet(&propvar, a4), PropVariantClear(&propvar), v8 < 0) )
      {
        v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
               v7,
               a2,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &ppv,
               (struct _ITEMID_CHILD **)&psz);
        if ( v8 >= 0 )
        {
          if ( a3 == 1 )
            a3 = 0;
          v8 = (*(__int64 (__fastcall **)(void *, LPCWSTR, _QWORD, struct _STRRET *))(*(_QWORD *)ppv + 88LL))(
                 ppv,
                 psz,
                 a3,
                 a4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          CoTaskMemFree((LPVOID)psz);
        }
      }
    }
  }
  return (unsigned int)v8;
}
