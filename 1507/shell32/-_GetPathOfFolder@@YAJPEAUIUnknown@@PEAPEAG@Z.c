/*
 * XREFs of ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18023C3B4
 * Callers:
 *     ?_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023AE40 (-_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D110 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180045E20 (SHGetNameFromIDList.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetPathOfFolder(struct IUnknown *a1, unsigned __int16 **a2)
{
  HRESULT v3; // esi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, a2);
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
