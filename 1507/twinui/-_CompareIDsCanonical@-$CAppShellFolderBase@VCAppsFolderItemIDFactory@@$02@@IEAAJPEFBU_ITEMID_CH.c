/*
 * XREFs of ?_CompareIDsCanonical@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@0@Z @ 0x18002ECF0
 * Callers:
 *     ?CompareIDs@CAppsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18002DAA0 (-CompareIDs@CAppsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18005CEF8 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEB.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060144 (-_IsValid@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_CompareIDsCanonical(
        __int64 a1,
        __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 v3; // di
  unsigned __int16 v6; // ax
  __int64 v7; // rdx
  HRESULT Error; // ebx
  WCHAR *v9; // rdx
  __int64 v10; // r9
  int v11; // ebx
  int v12; // ebx
  __int64 IsValid; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rax
  HRESULT PropertyFromIDList; // esi
  __int64 v18; // rax
  __int64 v19; // rcx
  _DWORD *v20; // rax
  HRESULT v21; // esi
  PROPVARIANT ppropvar; // [rsp+30h] [rbp-39h] BYREF
  PWSTR v23[3]; // [rsp+48h] [rbp-21h] BYREF
  PWSTR v24[3]; // [rsp+60h] [rbp-9h] BYREF
  PWSTR v25[3]; // [rsp+78h] [rbp+Fh] BYREF
  PWSTR ppszOut[4]; // [rsp+90h] [rbp+27h] BYREF

  v3 = -1;
  ppszOut[1] = (PWSTR)-1LL;
  ppszOut[2] = (PWSTR)-1LL;
  ppszOut[0] = 0LL;
  if ( a2
    && (v6 = *a2, (unsigned __int16)*a2 >= 0x16u)
    && *(_DWORD *)(a2 + 3) == 1397772353
    && (v7 = (unsigned __int16)a2[5], v6 >= (unsigned __int64)(v7 + 22))
    && a2 != (__int16 *)-14LL
    && *(_DWORD *)(a2 + 7) == 3 )
  {
    Error = -2147024809;
    memset(&ppropvar, 0, sizeof(ppropvar));
    if ( (_WORD)v7 )
    {
      if ( a2 != (__int16 *)-22LL )
      {
        Error = PSGetPropertyFromPropertyStorage(
                  (PCUSERIALIZEDPROPSTORAGE)(a2 + 11),
                  v7,
                  &PKEY_ItemNameDisplay,
                  &ppropvar);
        if ( Error >= 0 && !ppropvar.vt )
          Error = -2147023288;
      }
    }
    if ( Error >= 0 )
      Error = PropVariantToStringAlloc(&ppropvar, ppszOut);
    PropVariantClear(&ppropvar);
  }
  else
  {
    Error = -2147024809;
  }
  if ( Error >= 0 )
  {
    v23[1] = (PWSTR)-1LL;
    v9 = 0LL;
    v23[0] = 0LL;
    v23[2] = (PWSTR)-1LL;
    if ( a3
      && *a3 >= 0x16u
      && *(_DWORD *)(a3 + 3) == 1397772353
      && (v10 = a3[5], *a3 >= (unsigned __int64)(v10 + 22))
      && a3 != (unsigned __int16 *)-14LL
      && *(_DWORD *)(a3 + 7) == 3 )
    {
      Error = -2147024809;
      memset(&ppropvar, 0, sizeof(ppropvar));
      if ( (_WORD)v10 )
      {
        if ( a3 != (unsigned __int16 *)-22LL )
        {
          Error = PSGetPropertyFromPropertyStorage(
                    (PCUSERIALIZEDPROPSTORAGE)(a3 + 11),
                    v10,
                    &PKEY_ItemNameDisplay,
                    &ppropvar);
          if ( Error >= 0 && !ppropvar.vt )
            Error = -2147023288;
        }
      }
      if ( Error >= 0 )
        Error = PropVariantToStringAlloc(&ppropvar, v23);
      PropVariantClear(&ppropvar);
      v9 = v23[0];
    }
    else
    {
      Error = -2147024809;
    }
    if ( Error < 0 )
      goto LABEL_37;
    v11 = CompareStringOrdinal(ppszOut[0], -1, v9, -1, 1);
    if ( v11 == 2 )
    {
      v25[1] = (PWSTR)-1LL;
      v25[2] = (PWSTR)-1LL;
      v25[0] = 0LL;
      IsValid = CItemIDFactory<APPITEM,1397772353>::_IsValid(a2);
      if ( !IsValid )
        goto LABEL_33;
      v16 = (_DWORD *)(IsValid + 14);
      if ( !v16 || *v16 != 3 )
        goto LABEL_33;
      memset(&ppropvar, 0, sizeof(ppropvar));
      PropertyFromIDList = CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(
                             v15,
                             &PKEY_AppUserModel_ID,
                             &ppropvar);
      if ( PropertyFromIDList >= 0 )
        PropertyFromIDList = PropVariantToStringAlloc(&ppropvar, v25);
      PropVariantClear(&ppropvar);
      if ( PropertyFromIDList >= 0 )
      {
        v24[1] = (PWSTR)-1LL;
        v24[2] = (PWSTR)-1LL;
        v24[0] = 0LL;
        v18 = CItemIDFactory<APPITEM,1397772353>::_IsValid(a3);
        if ( v18 )
        {
          v20 = (_DWORD *)(v18 + 14);
          if ( v20 )
          {
            if ( *v20 == 3 )
            {
              memset(&ppropvar, 0, sizeof(ppropvar));
              v21 = CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(v19, &PKEY_AppUserModel_ID, &ppropvar);
              if ( v21 >= 0 )
                v21 = PropVariantToStringAlloc(&ppropvar, v24);
              PropVariantClear(&ppropvar);
              if ( v21 >= 0 )
                v11 = CompareStringOrdinal(v25[0], -1, v24[0], -1, 1);
              if ( v24[0] )
                CoTaskMemFree(v24[0]);
            }
          }
        }
      }
      if ( v25[0] )
        CoTaskMemFree(v25[0]);
    }
    if ( !v11 )
    {
      Error = ResultFromKnownLastError();
LABEL_36:
      v9 = v23[0];
LABEL_37:
      if ( v9 )
        CoTaskMemFree(v9);
      goto LABEL_39;
    }
LABEL_33:
    v12 = v11 - 2;
    if ( v12 >= 0 )
      v3 = v12 > 0;
    Error = v3;
    goto LABEL_36;
  }
LABEL_39:
  if ( ppszOut[0] )
    CoTaskMemFree(ppszOut[0]);
  return (unsigned int)Error;
}
