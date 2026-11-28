/*
 * XREFs of ?SetDefaultTopViewID@CFolderTypeDescription@@UEAAJAEBU_GUID@@@Z @ 0x180205A80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::SetDefaultTopViewID(struct _GUID *this, const struct _GUID *a2)
{
  HRESULT v4; // esi
  HKEY hKey; // [rsp+50h] [rbp-78h] BYREF
  IPropertyBag *propBag; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v8[80]; // [rsp+60h] [rbp-68h] BYREF

  if ( RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    SHStringFromGUIDW(&this[2], v8, 39LL);
    v4 = SHCreatePropertyBagOnRegKey(hKey, v8, 4097LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
    if ( v4 >= 0 )
    {
      v4 = PSPropertyBag_WriteGUID(propBag, L"DefaultView", a2);
      if ( v4 >= 0 )
        this[5] = *a2;
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
