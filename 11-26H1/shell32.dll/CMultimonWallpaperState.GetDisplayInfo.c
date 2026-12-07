/*
 * XREFs of ?GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct IDisplayInformationStaticsInterop *__fastcall CMultimonWallpaperState::GetDisplayInfo(
        CMultimonWallpaperState *this)
{
  char *v1; // rbx
  HRESULT v3; // eax
  int v4; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (char *)this + 48;
  if ( !*((_QWORD *)this + 6) )
  {
    v7 = 0LL;
    string = 0LL;
    v3 = WindowsCreateStringReference(L"Windows.Graphics.Display.DisplayInformation", 0x2Bu, &hstringHeader, &string);
    if ( v3 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
      JUMPOUT(0x180137BF3LL);
    }
    if ( (int)RoGetActivationFactory((__int64)string, (__int64)&GUID_c6a02a6c_d452_44dc_ba07_96f3c6adf9d1, (__int64)&v7) >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v7)(v7, &GUID_7449121c_382b_4705_8da7_a795ba482013, v1);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4979LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v4);
      }
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return *(struct IDisplayInformationStaticsInterop **)v1;
}
