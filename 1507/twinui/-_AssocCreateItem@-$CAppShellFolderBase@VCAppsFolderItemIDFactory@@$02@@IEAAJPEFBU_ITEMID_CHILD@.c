/*
 * XREFs of ?_AssocCreateItem@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F0C4
 * Callers:
 *     ?GetUIObjectOf@CAppsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18002D7D0 (-GetUIObjectOf@CAppsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18002F04C (-_GetItemStringProperty@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 *     ?_GetHostModeProperties@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@PEAIPEAH@Z @ 0x18002F228 (-_GetHostModeProperties@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_AssocCreateItem(
        __int64 a1,
        __int64 a2,
        const IID *a3,
        void **a4)
{
  __int64 v7; // rcx
  int ItemStringProperty; // ebx
  wchar_t **v9; // rbx
  const WCHAR *v10; // r8
  __int64 v11; // rax
  const WCHAR *v12; // rcx
  const wchar_t *v13; // rcx
  bool started; // al
  int v16; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  int cchCount1[2]; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  ASSOCIATIONELEMENT rgClasses; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+30h] BYREF

  v21 = a1;
  lpString1 = 0LL;
  *(_QWORD *)cchCount1 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  *(_QWORD *)cchCount1 = -1LL;
  v19 = -1LL;
  ItemStringProperty = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetItemStringProperty(
                         v7,
                         a2,
                         (__int64)&PKEY_AppUserModel_ID,
                         (PWSTR *)&lpString1);
  if ( ItemStringProperty >= 0 )
  {
    v9 = `CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_AssocCreateItem'::`2'::c_appIdToProgIdMap;
    while ( 1 )
    {
      v10 = &pszStr1;
      LODWORD(v11) = cchCount1[0];
      if ( *v9 )
        v10 = (const WCHAR *)*v9;
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( lpString1[v11] );
        }
        else
        {
          LODWORD(v11) = 0;
        }
      }
      v12 = &pszStr1;
      if ( lpString1 )
        v12 = lpString1;
      if ( CompareStringOrdinal(v12, v11, v10, -(*v9 != 0LL), 0) == 2 )
        break;
      v9 += 2;
      if ( v9 == (wchar_t **)&CQueryKnownGameList::`vftable' )
        goto LABEL_13;
    }
    v13 = v9[1];
    if ( v13 )
      goto LABEL_17;
LABEL_13:
    ItemStringProperty = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetHostModeProperties(v13, a2, &v21, &v16);
    if ( ItemStringProperty < 0 )
      goto LABEL_18;
    if ( (_DWORD)v21 )
    {
      v13 = L"Launcher.DualModeApplication";
      if ( !v16 )
        v13 = L"Launcher.ImmersiveApplication";
    }
    else
    {
      started = IsStartMenuEnabled();
      v13 = L"Launcher.AllAppsDesktopApplication";
      if ( !started )
        v13 = L"Launcher.DesktopApplication";
    }
LABEL_17:
    rgClasses.pszClass = (PCWSTR)v13;
    rgClasses.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
    rgClasses.hkClass = 0LL;
    ItemStringProperty = AssocCreateForClasses(&rgClasses, 1u, a3, a4);
  }
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return (unsigned int)ItemStringProperty;
}
