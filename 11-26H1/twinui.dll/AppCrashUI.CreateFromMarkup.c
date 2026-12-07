/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        struct IComponentUIHostedAppFrame *a1,
        HWND a2,
        struct DirectUI::Element **a3)
{
  struct DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rsi
  __int64 v8; // r8
  int v9; // eax
  unsigned int LastError; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  const char *v13; // r9
  int v14; // eax
  struct DirectUI::Element *v15; // rbx
  int v16; // eax
  unsigned int v18; // [rsp+30h] [rbp-29h] BYREF
  struct DirectUI::Element *v19; // [rsp+38h] [rbp-21h] BYREF
  struct DirectUI::Element *v20; // [rsp+40h] [rbp-19h] BYREF
  struct DirectUI::Element *v21; // [rsp+48h] [rbp-11h] BYREF
  __int64 v22[3]; // [rsp+50h] [rbp-9h] BYREF
  char v23; // [rsp+68h] [rbp+Fh]
  tagRECT Rect; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a3 = 0LL;
  v6 = (struct DirectUI::Element *)wil::details::heap_allocator::allocate(0x108uLL);
  v7 = v6;
  if ( !v6 )
  {
    v19 = 0LL;
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      39LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)0x8007000ELL);
    return LastError;
  }
  DirectUI::HWNDElement::HWNDElement((__int64)v6);
  *(_QWORD *)v7 = &AppCrashUI::`vftable';
  *((_QWORD *)v7 + 32) = 0LL;
  v19 = v7;
  v20 = v7;
  LOBYTE(v8) = 1;
  v9 = DirectUI::HWNDElement::Initialize((__int64)v7, (__int64)a2, v8, 0LL, 0LL, 0LL);
  LastError = v9;
  if ( v9 >= 0 )
  {
    v18 = 0;
    v21 = 0LL;
    v9 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_appCrashUIResourceManager,
           L"AppCrashUI",
           v19,
           0LL,
           &v18,
           &v21);
    LastError = v9;
    if ( v9 >= 0 )
    {
      v22[1] = (__int64)&v19;
      v22[2] = (__int64)&v18;
      v23 = 1;
      Rect = 0LL;
      if ( GetWindowRect(a2, &Rect) )
      {
        v14 = DUI_SetSize(v19, (unsigned int)(Rect.right - Rect.left), Rect.bottom - Rect.top);
        LastError = v14;
        if ( v14 >= 0 )
        {
          v15 = v19;
          if ( *((struct IComponentUIHostedAppFrame **)v19 + 32) != a1 )
          {
            if ( a1 )
            {
              (*(void (__fastcall **)(struct IComponentUIHostedAppFrame *))(*(_QWORD *)a1 + 8LL))(a1);
            }
            v22[0] = *((_QWORD *)v15 + 32);
            *((_QWORD *)v15 + 32) = a1;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
            v15 = v19;
          }
          v16 = AppCrashUI::ConfigureCrashText((IUnknown **)v15);
          LastError = v16;
          if ( v16 >= 0 )
          {
            v20 = 0LL;
            *a3 = v7;
            DirectUI::Element::EndDefer((__int64)v19, v18);
            LastError = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              65LL,
              (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
              (const char *)(unsigned int)v16);
            DirectUI::Element::EndDefer((__int64)v19, v18);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            59LL,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
            (const char *)(unsigned int)v14);
          DirectUI::Element::EndDefer((__int64)v19, v18);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3A,
                      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                      v13);
        DirectUI::Element::EndDefer((__int64)v19, v18);
      }
      goto LABEL_18;
    }
    v11 = 49LL;
  }
  else
  {
    v11 = 44LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
    (const char *)(unsigned int)v9);
LABEL_18:
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((__int64 *)&v20, v12);
  return LastError;
}
