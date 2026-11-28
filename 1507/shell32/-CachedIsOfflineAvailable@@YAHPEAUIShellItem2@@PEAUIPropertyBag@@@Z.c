/*
 * XREFs of ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1802045EC
 * Callers:
 *     GetFolderType @ 0x180087AC4 (GetFolderType.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CachedIsOfflineAvailable(IUnknown *a1, struct IPropertyBag *a2)
{
  BOOL v3; // r8d
  DWORD TickCount; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-18h] BYREF
  BOOL value; // [rsp+40h] [rbp-10h] BYREF

  ppunk = 0LL;
  if ( a2 )
  {
    IUnknown_Set(&ppunk, a2);
  }
  else if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppunk);
    CoTaskMemFree(ppidl);
  }
  value = 0;
  if ( !ppunk
    || PSPropertyBag_ReadBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", &value) < 0
    || (LODWORD(ppidl) = 0,
        PSPropertyBag_ReadDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", (DWORD *)&ppidl),
        GetTickCount() - (unsigned int)ppidl >= 0x36EE80) )
  {
    v3 = ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, LPITEMIDLIST *))a1->lpVtbl[6].QueryInterface)(
           a1,
           &PKEY_OfflineAvailability,
           &ppidl) >= 0
      && (_DWORD)ppidl == 2;
    value = v3;
    if ( ppunk )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", v3);
      TickCount = GetTickCount();
      PSPropertyBag_WriteDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", TickCount);
    }
  }
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)&ppunk);
  return value;
}
