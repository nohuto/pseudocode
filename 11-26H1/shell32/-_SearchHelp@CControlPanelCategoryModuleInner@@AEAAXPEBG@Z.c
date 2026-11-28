/*
 * XREFs of ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z @ 0x1803A5D78
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A41B0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CControlPanelCategoryModuleInner::_SearchHelp(
        CControlPanelCategoryModuleInner *this,
        const unsigned __int16 *a2)
{
  LPVOID v3; // rsi
  void (__fastcall *v4)(LPVOID, OLECHAR *); // rdi
  OLECHAR *v5; // [rsp+30h] [rbp-28h]
  LPVOID v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &v6) >= 0 )
  {
    v3 = v6;
    v4 = *(void (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)v6 + 40LL);
    v5 = SysAllocString(a2);
    v4(v3, v5);
    SysFreeString(v5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
}
