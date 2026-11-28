/*
 * XREFs of _lambda_eaf77fa9d8368e3b6b388ad0e55b2773_::operator() @ 0x180333058
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1801B1614 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x180181440 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z @ 0x1801E1FAC (-IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_eaf77fa9d8368e3b6b388ad0e55b2773_::operator()(HWND **a1)
{
  int (__fastcall ***v2)(_QWORD, _QWORD, _QWORD); // rcx
  int (__fastcall **v3)(_QWORD, GUID *, struct IShellFolder **); // rax
  char v4; // di
  bool v5; // si
  char v6; // dl
  int v7; // eax
  unsigned int v8; // ebx
  struct IShellFolder *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))(*a1)[78];
  v3 = (int (__fastcall **)(_QWORD, GUID *, struct IShellFolder **))*v2;
  v10 = 0LL;
  if ( (*v3)(v2, &GUID_000214e6_0000_0000_c000_000000000046, &v10) >= 0 )
  {
    v4 = DoesNamespaceRequireLightMode(v10);
    v5 = IsRibbonVisible((IUnknown *)(*a1)[80]);
    if ( (unsigned __int8)IsDarkModeAllowedForApp() )
    {
      v6 = v4;
      if ( v5 )
        v6 = 0;
    }
    else
    {
      v6 = 1;
    }
    *((_BYTE *)*a1 + 1568) = v6;
  }
  if ( *((_BYTE *)*a1 + 1568)
    || (v7 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(*a1 + 192), *a1[1], 1, 0),
        v8 = v7,
        v7 >= 0) )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72E,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v7);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return v8;
}
