/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AD0C4
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1802AAD44 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800C4518 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x1802AC838 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x1802ACCCC (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18038EEB8 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        struct IComponentUIHostedAppFrame *a1,
        HWND a2,
        struct DirectUI::Element **a3)
{
  DirectUI::HWNDElement *v6; // rax
  struct DirectUI::Element *v7; // rsi
  int v8; // eax
  unsigned int LastError; // ebx
  __int64 v10; // rdx
  DirectUI::Element *v11; // rdx
  const char *v12; // r9
  int v13; // eax
  struct DirectUI::Element *v14; // rbx
  int v15; // eax
  unsigned int v17; // [rsp+30h] [rbp-29h] BYREF
  struct DirectUI::Element *v18; // [rsp+38h] [rbp-21h] BYREF
  DirectUI::Element *v19; // [rsp+40h] [rbp-19h] BYREF
  struct DirectUI::Element *v20; // [rsp+48h] [rbp-11h] BYREF
  __int64 v21[3]; // [rsp+50h] [rbp-9h] BYREF
  char v22; // [rsp+68h] [rbp+Fh]
  tagRECT Rect; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a3 = 0LL;
  v6 = (DirectUI::HWNDElement *)wil::details::heap_allocator::allocate(0x108uLL);
  v7 = v6;
  if ( !v6 )
  {
    v18 = 0LL;
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)0x8007000ELL);
    return LastError;
  }
  DirectUI::HWNDElement::HWNDElement(v6);
  *(_QWORD *)v7 = &AppCrashUI::`vftable';
  *((_QWORD *)v7 + 32) = 0LL;
  v18 = v7;
  v19 = v7;
  v8 = DirectUI::HWNDElement::Initialize(v7, a2, 1, 0, 0LL, 0LL);
  LastError = v8;
  if ( v8 >= 0 )
  {
    v17 = 0;
    v20 = 0LL;
    v8 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_appCrashUIResourceManager,
           L"AppCrashUI",
           v18,
           0LL,
           &v17,
           &v20);
    LastError = v8;
    if ( v8 >= 0 )
    {
      v21[1] = (__int64)&v18;
      v21[2] = (__int64)&v17;
      v22 = 1;
      Rect = 0LL;
      if ( GetWindowRect(a2, &Rect) )
      {
        v13 = DUI_SetSize(v18, Rect.right - Rect.left, Rect.bottom - Rect.top);
        LastError = v13;
        if ( v13 >= 0 )
        {
          v14 = v18;
          if ( *((struct IComponentUIHostedAppFrame **)v18 + 32) != a1 )
          {
            if ( a1 )
              (*(void (__fastcall **)(struct IComponentUIHostedAppFrame *))(*(_QWORD *)a1 + 8LL))(a1);
            v21[0] = *((_QWORD *)v14 + 32);
            *((_QWORD *)v14 + 32) = a1;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
            v14 = v18;
          }
          v15 = AppCrashUI::ConfigureCrashText((IUnknown **)v14);
          LastError = v15;
          if ( v15 >= 0 )
          {
            v19 = 0LL;
            *a3 = v7;
            DirectUI::Element::EndDefer(v18, v17);
            LastError = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x41,
              (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
              (const char *)(unsigned int)v15);
            DirectUI::Element::EndDefer(v18, v17);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B,
            (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
            (const char *)(unsigned int)v13);
          DirectUI::Element::EndDefer(v18, v17);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3A,
                      (unsigned int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                      v12);
        DirectUI::Element::EndDefer(v18, v17);
      }
      goto LABEL_18;
    }
    v10 = 49LL;
  }
  else
  {
    v10 = 44LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
    (const char *)(unsigned int)v8);
LABEL_18:
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(&v19, v11);
  return LastError;
}
