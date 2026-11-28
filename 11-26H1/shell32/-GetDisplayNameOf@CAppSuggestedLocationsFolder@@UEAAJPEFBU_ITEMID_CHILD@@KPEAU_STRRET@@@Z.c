/*
 * XREFs of ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180459AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180459D04 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18045A6A0 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDisplayNameOf(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  CAppSuggestedLocationsFolder *v7; // rcx
  HRESULT v8; // ebx
  const WCHAR *v9; // rcx
  __int64 v10; // r8
  LPCWSTR psz; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( a2 && !(unsigned int)ILIsEmpty(a2) )
    goto LABEL_19;
  if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    goto LABEL_20;
  ppv = 0LL;
  if ( SHCreateItemFromParsingName(Filename, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
    goto LABEL_20;
  psz = 0LL;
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
LABEL_20:
    LoadStringW(g_hinst, 0x553Eu, Buffer, 260);
    a4->uType = 0;
    v8 = SHStrDupW(Buffer, &a4->pOleStr);
    if ( v8 < 0 )
    {
LABEL_19:
      if ( (a3 & 0x8000) != 0
        || (memset(&propvar, 0, sizeof(propvar)),
            (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a2, &PKEY_ItemNameDisplay, &propvar) < 0)
        || (v8 = PropVariantToStrRet(&propvar, a4), PropVariantClear(&propvar), v8 < 0) )
      {
        ppv = 0LL;
        psz = 0LL;
        v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
               v7,
               a2,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &ppv,
               (struct _ITEMID_CHILD **)&psz);
        if ( v8 >= 0 )
        {
          v10 = 0LL;
          if ( a3 != 1 )
            v10 = a3;
          v8 = (*(__int64 (__fastcall **)(void *, LPCWSTR, __int64, struct _STRRET *))(*(_QWORD *)ppv + 88LL))(
                 ppv,
                 psz,
                 v10,
                 a4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          ILFree((LPITEMIDLIST)psz);
        }
      }
    }
  }
  return (unsigned int)v8;
}
