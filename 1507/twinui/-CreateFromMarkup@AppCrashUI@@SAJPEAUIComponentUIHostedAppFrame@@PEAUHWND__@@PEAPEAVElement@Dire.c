/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F7728
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1803F609C (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@details@0@$$QEAV_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@Z @ 0x18007B280 (--$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e9b74.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x1803F7084 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x1803F7388 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        struct IComponentUIHostedAppFrame *a1,
        HWND a2,
        struct DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rdi
  unsigned int LastErrorPreRelease; // ebx
  int v9; // eax
  __int64 v10; // rdx
  const char *v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  struct DirectUI::Element *v15; // [rsp+38h] [rbp-39h] BYREF
  DirectUI::Element *v16; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-29h] BYREF
  __int128 v18; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-11h] BYREF
  char v20; // [rsp+70h] [rbp-1h]
  __int64 v21; // [rsp+78h] [rbp+7h]
  struct DirectUI::Element *v22; // [rsp+80h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v21 = -2LL;
  *a3 = 0LL;
  v6 = (DirectUI::Element *)DirectUI::AccHAllocAndZero((DirectUI *)0x100);
  v7 = v6;
  v16 = v6;
  if ( v6 )
  {
    *(_QWORD *)&v18 = v6;
    DirectUI::HWNDElement::HWNDElement(v6);
    *(_QWORD *)v7 = &AppCrashUI::`vftable';
    *((_QWORD *)v7 + 31) = 0LL;
  }
  v15 = v7;
  if ( v7 )
  {
    v16 = v7;
    v9 = DirectUI::HWNDElement::Initialize(v15, a2, 1, 0, 0LL, 0LL);
    LastErrorPreRelease = v9;
    if ( v9 < 0 )
    {
      v10 = 44LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
        (const char *)(unsigned int)v9);
LABEL_20:
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(&v16);
      return LastErrorPreRelease;
    }
    v9 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_appCrashUIResourceManager,
           L"AppCrashUI",
           v15,
           0LL,
           &v17,
           &v22);
    LastErrorPreRelease = v9;
    if ( v9 < 0 )
    {
      v10 = 49LL;
      goto LABEL_9;
    }
    *(_QWORD *)&v18 = &v15;
    *((_QWORD *)&v18 + 1) = &v17;
    wil::ScopeExit<_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_>((__int64)v19, &v18);
    if ( !GetWindowRect(a2, &Rect) )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x3A,
                              (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                              v11);
      goto LABEL_18;
    }
    v12 = DUI_SetSize(v15, Rect.right - Rect.left, Rect.bottom - Rect.top);
    LastErrorPreRelease = v12;
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)v15 + 31, (__int64)a1);
      v12 = AppCrashUI::ConfigureCrashText((IUnknown **)v15);
      LastErrorPreRelease = v12;
      if ( v12 >= 0 )
      {
        v16 = 0LL;
        *a3 = v7;
        LastErrorPreRelease = 0;
LABEL_18:
        if ( v20 )
        {
          v20 = 0;
          DirectUI::Element::EndDefer(*(DirectUI::Element **)v19[0], *(_DWORD *)v19[1]);
        }
        goto LABEL_20;
      }
      v13 = 65LL;
    }
    else
    {
      v13 = 59LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_18;
  }
  LastErrorPreRelease = -2147024882;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x27,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
    (const char *)0x8007000ELL);
  return LastErrorPreRelease;
}
