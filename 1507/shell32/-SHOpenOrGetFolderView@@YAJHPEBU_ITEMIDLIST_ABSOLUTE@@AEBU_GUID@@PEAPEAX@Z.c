/*
 * XREFs of ?SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18024B8D8
 * Callers:
 *     SHOpenFolderAndSelectItems @ 0x18024D4F0 (SHOpenFolderAndSelectItems.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHOpenOrGetWebBrowserApp @ 0x1804F13D0 (SHOpenOrGetWebBrowserApp.c)
 */

__int64 __fastcall SHOpenOrGetFolderView(
        __int64 a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT WebBrowserApp; // esi
  int v6; // edx
  HWND hWnd; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+38h] [rbp-38h] BYREF

  *a4 = 0LL;
  WebBrowserApp = SHOpenOrGetWebBrowserApp(a1, a2, a3, &v9);
  if ( WebBrowserApp >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v9 + 296LL))(v9, &hWnd) >= 0 )
    {
      SetForegroundWindow(hWnd);
      wndpl.length = 44;
      GetWindowPlacement(hWnd, &wndpl);
      v6 = 1;
      if ( wndpl.showCmd != 2 )
        v6 = 5;
      ShowWindow(hWnd, v6);
    }
    if ( (*(unsigned int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v9 + 144LL))(v9, &punk) )
    {
      WebBrowserApp = -2147467259;
    }
    else
    {
      WebBrowserApp = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, a4);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)WebBrowserApp;
}
