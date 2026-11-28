/*
 * XREFs of ?_GetHostModeProperties@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@PEAIPEAH@Z @ 0x18002F228
 * Callers:
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F0C4 (-_AssocCreateItem@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@.c)
 * Callees:
 *     ?_ValidatePidl@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002ECA8 (-_ValidatePidl@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMIDLIST_RELAT.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18005CEF8 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEB.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetHostModeProperties(
        __int64 a1,
        __int64 a2,
        LONG *a3,
        _DWORD *a4)
{
  int v4; // ebx
  int v8; // edi
  LONG lVal; // eax
  LONG v11; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  *a4 = 0;
  *a3 = 0;
  v8 = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_ValidatePidl(a1, a2);
  if ( v8 >= 0 )
  {
    pvar.vt = 0;
    if ( (int)CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(a2, &PKEY_AppUserModel_HostEnvironment, &pvar) >= 0 )
    {
      lVal = 0;
      if ( pvar.vt == 19 )
        lVal = pvar.lVal;
      *a3 = lVal;
    }
    if ( (int)CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(a2, &PKEY_AppUserModel_IsDualMode, &pvar) >= 0 )
    {
      v11 = 0;
      if ( pvar.vt == 19 )
        v11 = pvar.lVal;
      LOBYTE(v4) = v11 != 0;
      *a4 = v4;
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
