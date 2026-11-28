/*
 * XREFs of ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x1802AC070
 * Callers:
 *     ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x1802AC2B0 (-SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x1802AB760 (-IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1802AB838 (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18038EEB8 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x180392E78 (-RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::RepositionComponentWindows(
        ComponentUIHostedAppFrame *this,
        struct tagRECT *a2)
{
  struct DirectUI::Element *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  const struct tagRECT *v8; // r8
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12[2]; // [rsp+40h] [rbp-40h] BYREF
  float v13[4]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *(struct tagRECT *)((char *)this + 132) = *a2;
  SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, a2->right - a2->left, a2->bottom - a2->top, 0x254u);
  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = DUI_SetSize(v4, a2->right - a2->left, a2->bottom - a2->top);
    if ( v5 < 0 )
    {
      v6 = 499LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    return 0LL;
  }
  if ( !ComponentUIHostedAppFrame::IsApplicationTerminated((HANDLE *)this - 8) )
  {
    if ( !*((_QWORD *)this + 15) )
    {
      v5 = -2147418113;
      v6 = 505LL;
      goto LABEL_4;
    }
    if ( !*((_QWORD *)this + 13) )
    {
      v5 = -2147418113;
      v6 = 508LL;
      goto LABEL_4;
    }
    Rect = 0LL;
    if ( GetWindowRect(*((HWND *)this + 6), &Rect) )
    {
      v13[0] = (float)(a2->left - Rect.left);
      v13[1] = (float)(a2->top - Rect.top);
      v13[3] = (float)(a2->bottom - a2->top);
      v13[2] = (float)(a2->right - a2->left);
      v12[0] = 0LL;
      v9 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
             *((_QWORD *)this + 13),
             &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
             v12);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 519LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (const char *)(unsigned int)v9);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v12);
        return v10;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v12[0] + 72LL))(v12[0], v13);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 520LL;
        goto LABEL_15;
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v12);
    }
    v5 = ImmersiveOwnedWindowHelper::RepositionOwnedWindows(*((ImmersiveOwnedWindowHelper **)this + 15), (HWND)a2, v8);
    if ( v5 < 0 )
    {
      v6 = 522LL;
      goto LABEL_4;
    }
    v5 = ComponentUIHostedAppFrame::MaybeShowApp((HWND *)this - 9);
    if ( v5 < 0 )
    {
      v6 = 523LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
