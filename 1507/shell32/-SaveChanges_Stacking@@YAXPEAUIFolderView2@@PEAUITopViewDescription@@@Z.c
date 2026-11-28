/*
 * XREFs of ?SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029DE4C
 * Callers:
 *     SaveTopViewSettings @ 0x18029F820 (SaveTopViewSettings.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     GetStackedKeyFromIDList @ 0x1800BEC84 (GetStackedKeyFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall SaveChanges_Stacking(IUnknown *a1, struct ITopViewDescription *a2)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  PROPERTYKEY v4; // [rsp+28h] [rbp-30h] BYREF

  memset(&v4, 0, sizeof(v4));
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(ppidl, 0LL, &v4);
    CoTaskMemFree(ppidl);
  }
  (*(void (__fastcall **)(struct ITopViewDescription *, PROPERTYKEY *))(*(_QWORD *)a2 + 160LL))(a2, &v4);
}
