/*
 * XREFs of ?_ValidatePidl@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002ECA8
 * Callers:
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18002F04C (-_GetItemStringProperty@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 *     ?_GetHostModeProperties@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@PEAIPEAH@Z @ 0x18002F228 (-_GetHostModeProperties@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060144 (-_IsValid@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_ValidatePidl(__int64 a1, __int64 a2)
{
  __int64 IsValid; // rcx
  __int64 result; // rax
  _DWORD *v4; // rcx

  IsValid = CItemIDFactory<APPITEM,1397772353>::_IsValid(a2);
  result = 0LL;
  if ( IsValid )
    v4 = (_DWORD *)(IsValid + 14);
  else
    v4 = 0LL;
  if ( !v4 || *v4 != 3 )
    return 2147942487LL;
  return result;
}
