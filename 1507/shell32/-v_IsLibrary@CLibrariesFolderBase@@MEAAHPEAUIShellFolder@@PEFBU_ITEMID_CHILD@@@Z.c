/*
 * XREFs of ?v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180467780
 * Callers:
 *     ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803914F0 (-GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibrariesFolderBase::v_IsLibrary(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3)
{
  unsigned int v3; // edi
  int v5; // eax
  const WCHAR *ExtensionW; // rax
  STRRET pstr; // [rsp+20h] [rbp-358h] BYREF
  WCHAR pszBuf[264]; // [rsp+130h] [rbp-248h] BYREF

  v3 = 0;
  if ( a2 )
    v5 = ((__int64 (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))a2->lpVtbl->GetDisplayNameOf)(
           a2,
           a3,
           0x8000LL,
           &pstr);
  else
    v5 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)this
                                                                                                  + 128LL))(
           this,
           a3,
           0x8000LL,
           &pstr);
  if ( v5 >= 0 && StrRetToBufW(&pstr, a3, pszBuf, 0x104u) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszBuf);
    if ( ExtensionW )
    {
      if ( !StrCmpICW(ExtensionW, L".library-ms") )
        return 1;
    }
  }
  return v3;
}
