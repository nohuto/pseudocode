/*
 * XREFs of ?_EnsureCanonicalName@CFolderTypeDescription@@AEAAJXZ @ 0x180065D10
 * Callers:
 *     ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x180066570 (-v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFolderTypeDescription::_EnsureCanonicalName(WCHAR *this)
{
  LSTATUS v2; // eax
  signed int v3; // esi
  HKEY v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-29h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-21h] BYREF
  __int16 v8; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v9[78]; // [rsp+42h] [rbp-17h] BYREF

  if ( this[48] )
  {
    return 0;
  }
  else
  {
    hKey = 0LL;
    v8 = 0;
    memset_0(v9, 0, 0x4CuLL);
    SHStringFromGUIDW(this + 16, &v8, 39LL);
    v2 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
           0,
           0x20019u,
           &hKey);
    v3 = v2;
    if ( v2 > 0 )
      v3 = (unsigned __int16)v2 | 0x80070000;
    if ( v3 >= 0 )
    {
      propBag = 0LL;
      v3 = SHCreatePropertyBagOnRegKey(hKey, &v8, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
      if ( v3 >= 0 )
        PSPropertyBag_ReadStr(propBag, L"CanonicalName", this + 48, 260);
      if ( propBag )
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    v4 = hKey;
    hKey = 0LL;
    if ( v4 )
      RegCloseKey(v4);
  }
  return (unsigned int)v3;
}
