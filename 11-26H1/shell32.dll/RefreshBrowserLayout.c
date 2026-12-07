/*
 * XREFs of RefreshBrowserLayout
 * Callers:
 *     CommitLibraryChanges
 * Callees:
 *     __security_check_cookie
 *     EnumShellBrowsers
 */

__int64 __fastcall RefreshBrowserLayout(IUnknown *a1)
{
  int v1; // ebx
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
    v1 = EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))RunWindowCallback, (__int64)v3);
    ILFree(ppidl);
  }
  return (unsigned int)v1;
}
