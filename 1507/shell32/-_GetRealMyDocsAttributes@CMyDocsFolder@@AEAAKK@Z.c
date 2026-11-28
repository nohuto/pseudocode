/*
 * XREFs of ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z @ 0x18039D430
 * Callers:
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18039C950 (-GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMyDocsFolder::_GetRealMyDocsAttributes(CMyDocsFolder *this)
{
  unsigned int v1; // esi
  __int64 v2; // r8
  LPCITEMIDLIST ppidlLast; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 64;
  if ( SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0LL, &ppidl) >= 0 )
  {
    if ( SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      v1 = SHGetAttributesWithBindCtx((IShellFolder *)ppv, ppidlLast, v2, 131136);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return v1;
}
