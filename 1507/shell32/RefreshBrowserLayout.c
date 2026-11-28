/*
 * XREFs of RefreshBrowserLayout @ 0x180155AA0
 * Callers:
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804D4160 (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     EnumShellBrowsers @ 0x1801557CC (EnumShellBrowsers.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall RefreshBrowserLayout(IUnknown *a1)
{
  int v1; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]

  v1 = SHGetIDListFromObject(a1, &ppidl);
  if ( v1 >= 0 )
  {
    v6 = 0;
    v5 = ppidl;
    v3[0] = _RefreshView;
    v3[1] = &v5;
    v1 = EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))RunWindowCallback, (__int64)v3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v1;
}
