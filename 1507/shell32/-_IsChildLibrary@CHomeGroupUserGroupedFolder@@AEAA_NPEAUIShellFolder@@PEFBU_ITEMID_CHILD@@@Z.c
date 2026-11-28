/*
 * XREFs of ?_IsChildLibrary@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180439C0C
 * Callers:
 *     ?_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180438F58 (-_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@IPEBQEFBU_ITEMID_.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CHomeGroupUserGroupedFolder::_IsChildLibrary(
        CHomeGroupUserGroupedFolder *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3)
{
  char v4; // si
  const WCHAR *ExtensionW; // rax
  STRRET pstr; // [rsp+20h] [rbp-348h] BYREF
  WCHAR pszBuf[264]; // [rsp+130h] [rbp-238h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))a2->lpVtbl->GetDisplayNameOf)(
         a2,
         a3,
         0x8000LL,
         &pstr) >= 0
    && StrRetToBufW(&pstr, a3, pszBuf, 0x104u) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszBuf);
    if ( ExtensionW )
      return StrCmpICW(ExtensionW, L".library-ms") == 0;
  }
  return v4;
}
