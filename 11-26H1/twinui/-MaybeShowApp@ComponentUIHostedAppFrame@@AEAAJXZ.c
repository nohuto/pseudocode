/*
 * XREFs of ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1802AB838
 * Callers:
 *     ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreenPriv@@@Z @ 0x1802AB920 (-OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreen.c)
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x1802AC070 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?ShowApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@PEAUHWND__@@@Z @ 0x1802AC6E0 (-ShowApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@PEAUHWND__@@@Z.c)
 *     ?UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z @ 0x1802AC7F0 (-UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::MaybeShowApp(HWND *this)
{
  HWND v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 200) )
  {
    if ( *((_BYTE *)this + 203) )
    {
      ShowWindow(this[15], 5);
      v2 = this[22];
      if ( v2 )
      {
        v9 = 0LL;
        v3 = (*(__int64 (__fastcall **)(HWND, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
               v2,
               &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
               &v9);
        v5 = v3;
        if ( v3 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x244,
            (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v3);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v9);
          return v5;
        }
        LOBYTE(v4) = 1;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 88LL))(v9, v4);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x245,
            (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v7);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v9);
      }
    }
  }
  return 0LL;
}
