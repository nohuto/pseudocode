/*
 * XREFs of ?_EnableTransparentView@CDesktopBrowser@@IEAAJXZ @ 0x1804D6C90
 * Callers:
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1800F8E8C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_EnableTransparentView(CDesktopBrowser *this)
{
  HRESULT v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  int v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int pvAttribute; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 20) )
    return 2147500037LL;
  if ( !*((_BYTE *)this + 788) )
  {
    pvAttribute = 1;
    v3 = DwmSetWindowAttribute(*((HWND *)this + 19), 0x27u, &pvAttribute, 4u);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF7,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    *(_QWORD *)v7 = 0LL;
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, int *))this + 20))(
           *((_QWORD *)this + 20),
           &GUID_bdf9b7bc_4335_4bca_a217_cf88b05684f6,
           v7);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 3079LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v5);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v7);
      return v4;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v7 + 24LL))(*(_QWORD *)v7, 1LL);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 3080LL;
      goto LABEL_11;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v7);
    *((_BYTE *)this + 788) = 1;
  }
  return 0LL;
}
