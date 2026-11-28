/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18005CEF8
 * Callers:
 *     ?_CompareIDsCanonical@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@0@Z @ 0x18002ECF0 (-_CompareIDsCanonical@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CH.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18002F04C (-_GetItemStringProperty@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 *     ?_GetHostModeProperties@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@PEAIPEAH@Z @ 0x18002F228 (-_GetHostModeProperties@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        const PROPERTYKEY *a2,
        PROPVARIANT *a3)
{
  unsigned __int16 *v5; // r9
  HRESULT v6; // r10d
  DWORD v7; // edx
  const SERIALIZEDPROPSTORAGE *v8; // rcx
  DWORD v10; // [rsp+30h] [rbp+8h]

  v5 = a1;
  v6 = -2147024809;
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( a1 && *a1 >= 0x16u )
  {
    if ( *(_DWORD *)(a1 + 3) != 1397772353 || *a1 < (unsigned __int64)a1[5] + 22 )
      goto LABEL_14;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 || !v5[5] )
  {
LABEL_14:
    v7 = v10;
    v8 = 0LL;
    goto LABEL_8;
  }
  v7 = v5[5];
  v8 = (const SERIALIZEDPROPSTORAGE *)(v5 + 11);
LABEL_8:
  if ( v8 )
  {
    v6 = PSGetPropertyFromPropertyStorage(v8, v7, a2, a3);
    if ( v6 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v6;
}
