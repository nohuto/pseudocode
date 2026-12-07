/*
 * XREFs of Printers_RegisterWindowW
 * Callers:
 *     <none>
 * Callees:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall Printers_RegisterWindowW(_WORD *a1, unsigned int a2, _QWORD *a3, HWND *a4)
{
  HRESULT v8; // ebx
  int v9; // ebp
  BOOL v10; // edi
  HWND v11; // rcx
  HWND *v13; // [rsp+20h] [rbp-58h]
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  struct tagPOINT v15; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  pidl = 0LL;
  if ( !a1 || !*a1 )
  {
    pidl = SHCloneSpecialIDList(0LL, 4, 0);
    if ( !pidl )
    {
      return 0;
    }
    v10 = 1;
    goto LABEL_9;
  }
  LOWORD(v13) = 0;
  v8 = CoInitializeEx(0LL, 6u);
  v9 = ParsePrinterNameEx((__int64)a1, (__int64)&pidl, 1LL, a2, (__int64)v13);
  v10 = v9 >= 0;
  if ( v8 >= 0 )
  {
    CoUninitialize();
  }
  if ( v9 >= 0 )
  {
LABEL_9:
    v15 = 0LL;
    Stub_GetPosition(0LL, 0LL, &v15);
    Stub_EnsureUniqueStubWithParent(v11, pidl, 1, v15, a4);
    if ( *a4 )
    {
      *a3 = 1LL;
    }
    ILFree(pidl);
  }
  return v10;
}
