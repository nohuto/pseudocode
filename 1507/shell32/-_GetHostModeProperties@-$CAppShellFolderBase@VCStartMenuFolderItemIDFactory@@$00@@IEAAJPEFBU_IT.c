/*
 * XREFs of ?_GetHostModeProperties@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@PEAIPEAH@Z @ 0x1805A7E64
 * Callers:
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A7A24 (-_AssocCreateItem@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_C.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805A7230 (-GetPropertyFromIDList@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_ValidatePidl@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805A807C (-_ValidatePidl@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMIDLIST_.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetHostModeProperties(
        __int64 a1,
        __int64 a2,
        LONG *a3,
        _DWORD *a4)
{
  int v4; // ebx
  int v8; // esi
  LONG lVal; // eax
  LONG v10; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0;
  *a4 = 0;
  *a3 = 0;
  v8 = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_ValidatePidl();
  if ( v8 >= 0 )
  {
    pvar.vt = 0;
    if ( (int)CItemIDFactory<SMITEM,1514950721>::GetPropertyFromIDList(
                a2,
                (__int64)&PKEY_AppUserModel_HostEnvironment,
                &pvar) >= 0 )
    {
      lVal = 0;
      if ( pvar.vt == 19 )
        lVal = pvar.lVal;
      *a3 = lVal;
    }
    if ( (int)CItemIDFactory<SMITEM,1514950721>::GetPropertyFromIDList(
                a2,
                (__int64)&PKEY_AppUserModel_IsDualMode,
                &pvar) >= 0 )
    {
      v10 = 0;
      if ( pvar.vt == 19 )
        v10 = pvar.lVal;
      LOBYTE(v4) = v10 != 0;
      *a4 = v4;
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
