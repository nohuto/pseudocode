/*
 * XREFs of ?_CanCloseWindow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803061E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _CanCloseWindow(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 1;
  v6 = 0LL;
  if ( (int)IUnknown_QueryServiceForWebBrowserApp(a1, &GUID_0002df05_0000_0000_c000_000000000046, &v6) >= 0 )
    *a4 = 0;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return 0LL;
}
