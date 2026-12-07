/*
 * XREFs of _lambda_eaf77fa9d8368e3b6b388ad0e55b2773_::operator()
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z
 *     ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_eaf77fa9d8368e3b6b388ad0e55b2773_::operator()(__int64 **a1)
{
  int (__fastcall ***v2)(_QWORD, GUID *, struct IShellFolder **); // rcx
  int (__fastcall **v3)(_QWORD, GUID *, struct IShellFolder **); // rax
  char v4; // di
  bool v5; // si
  char v6; // dl
  int v7; // eax
  unsigned int v8; // ebx
  struct IShellFolder *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, GUID *, struct IShellFolder **))(*a1)[78];
  v3 = *v2;
  v10 = 0LL;
  if ( (*v3)(v2, &GUID_000214e6_0000_0000_c000_000000000046, &v10) >= 0 )
  {
    v4 = DoesNamespaceRequireLightMode(v10);
    v5 = IsRibbonVisible((IUnknown *)(*a1)[80]);
    if ( (unsigned __int8)IsDarkModeAllowedForApp() )
    {
      v6 = v4;
      if ( v5 )
      {
        v6 = 0;
      }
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
      1838LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v7);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return v8;
}
