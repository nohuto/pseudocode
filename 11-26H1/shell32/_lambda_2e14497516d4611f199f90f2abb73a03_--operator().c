/*
 * XREFs of _lambda_2e14497516d4611f199f90f2abb73a03_::operator() @ 0x1805396C4
 * Callers:
 *     _lambda_2e14497516d4611f199f90f2abb73a03_::_lambda_invoker_cdecl_ @ 0x180539510 (_lambda_2e14497516d4611f199f90f2abb73a03_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     IsNamedWindow @ 0x18014D6A8 (IsNamedWindow.c)
 */

char __fastcall lambda_2e14497516d4611f199f90f2abb73a03_::operator()(__int64 a1, IUnknown *a2, HWND a3)
{
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF
  HWND phwnd; // [rsp+40h] [rbp+18h] BYREF

  phwnd = a3;
  punk = 0LL;
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         (void **)&punk) >= 0 )
  {
    phwnd = 0LL;
    if ( IUnknown_GetWindow(punk, &phwnd) >= 0 )
    {
      if ( (unsigned int)IsNamedWindow(phwnd, L"ShellTabWindowClass") )
      {
        PostMessageW(phwnd, 0x40Au, 0LL, 0LL);
        PostMessageW(phwnd, 0x111u, 0xA220uLL, 0LL);
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  return 1;
}
