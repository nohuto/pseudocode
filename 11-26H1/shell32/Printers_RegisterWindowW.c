/*
 * XREFs of Printers_RegisterWindowW @ 0x1802D2B50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1802D2298 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1802D23AC (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall Printers_RegisterWindowW(_WORD *a1, unsigned int a2, _QWORD *a3, HWND *a4)
{
  HRESULT v8; // ebx
  int v9; // ebp
  BOOL v10; // edi
  HWND v11; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  struct tagPOINT v14; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  pidl = 0LL;
  if ( !a1 || !*a1 )
  {
    pidl = SHCloneSpecialIDList(0LL, 4, 0);
    if ( !pidl )
      return 0;
    v10 = 1;
    goto LABEL_9;
  }
  v8 = CoInitializeEx(0LL, 6u);
  v9 = ParsePrinterNameEx(a1, &pidl, 1LL, a2, 0);
  v10 = v9 >= 0;
  if ( v8 >= 0 )
    CoUninitialize();
  if ( v9 >= 0 )
  {
LABEL_9:
    v14 = 0LL;
    Stub_GetPosition(0LL, 0LL, &v14);
    Stub_EnsureUniqueStubWithParent(v11, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, 1, v14, a4);
    if ( *a4 )
      *a3 = 1LL;
    ILFree(pidl);
  }
  return v10;
}
