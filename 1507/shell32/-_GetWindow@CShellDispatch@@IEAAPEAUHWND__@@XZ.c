/*
 * XREFs of ?_GetWindow@CShellDispatch@@IEAAPEAUHWND__@@XZ @ 0x1805296BC
 * Callers:
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x1805283B0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HWND __fastcall CShellDispatch::_GetWindow(CShellDispatch *this)
{
  IUnknown *v1; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 9);
  phwnd = 0LL;
  if ( IUnknown_QueryService(v1, &IID_IShellBrowser, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return phwnd;
}
