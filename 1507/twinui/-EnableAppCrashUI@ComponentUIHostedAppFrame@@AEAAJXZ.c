/*
 * XREFs of ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1803F609C
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F70D0 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x1803F6544 (-HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x1803F7084 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x1803F70AC (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F7728 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::EnableAppCrashUI(ComponentUIHostedAppFrame *this)
{
  struct DirectUI::Element **v2; // rsi
  struct IComponentUIHostedAppFrame *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  struct DirectUI::Element *v6; // rbp
  int v7; // eax
  struct DirectUI::Element *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::Element *v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = (struct DirectUI::Element **)((char *)this + 136);
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((char *)this + 136);
  if ( this )
    v3 = (ComponentUIHostedAppFrame *)((char *)this + 64);
  else
    v3 = 0LL;
  v4 = AppCrashUI::CreateFromMarkup(v3, *((HWND *)this + 14), &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v12;
    v7 = ComponentUIHostedAppFrame::HideApplicationImpl(this, 1);
    v5 = v7;
    if ( v7 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 6),
             &IID_IFileDialogPrivate,
             &GUID_00000116_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 104LL))(ppvOut, 1LL);
      v8 = *v2;
      *v2 = v6;
      v12 = v8;
      v5 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5B,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v7);
    }
    wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
