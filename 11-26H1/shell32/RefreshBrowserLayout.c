/*
 * XREFs of RefreshBrowserLayout @ 0x180322660
 * Callers:
 *     CommitLibraryChanges @ 0x180526EC8 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     EnumShellBrowsers @ 0x180539A70 (EnumShellBrowsers.c)
 */

__int64 __fastcall RefreshBrowserLayout(IUnknown *a1)
{
  HRESULT v1; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-20h] BYREF

  ppidl = 0LL;
  v1 = SHGetIDListFromObject(a1, &ppidl);
  if ( v1 >= 0 )
  {
    v5[0] = ppidl;
    v5[1] = 0LL;
    v3[0] = _RefreshView;
    v3[1] = v5;
    v1 = EnumShellBrowsers(RunWindowCallback, v3);
    ILFree(ppidl);
  }
  return (unsigned int)v1;
}
