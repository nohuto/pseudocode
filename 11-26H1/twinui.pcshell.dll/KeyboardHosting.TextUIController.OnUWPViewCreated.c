/*
 * XREFs of ?OnUWPViewCreated@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 * Callers:
 *     ?InitializeViewInfosIfNeeded@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?OnViewCreated@TouchKeyboardExperienceManager2@@EEAAJPEAUTextUIViewInfo@KeyboardHosting@@@Z
 * Callees:
 *     ??4?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationFrameWrapper@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppDefaultView@TextUIViewInfo@KeyboardHosting@@QEAA_NXZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::InitializeChromeOptionsAndGetTitleBar
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::TextUIController::OnUWPViewCreated(
        KeyboardHosting::TextUIController *this,
        struct KeyboardHosting::TextUIViewInfo *a2)
{
  __int64 result; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  HWND v7; // rax
  const char *v8; // r9
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 *); // rdi
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  HRESULT v24; // eax
  int v25; // [rsp+20h] [rbp-48h]
  const char *v26; // [rsp+28h] [rbp-40h]
  __int64 v27; // [rsp+30h] [rbp-38h] BYREF
  __int64 v28; // [rsp+38h] [rbp-30h] BYREF
  HWND hwnd[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int16 v31; // [rsp+78h] [rbp+10h]
  int pvAttribute; // [rsp+80h] [rbp+18h] BYREF
  __int64 v33; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 )
  {
    if ( *((_QWORD *)this + 16) )
    {
      if ( *((_BYTE *)a2 + 91) )
      {
        return 0LL;
      }
      else if ( *((_QWORD *)a2 + 7) )
      {
        if ( *((_QWORD *)a2 + 8) )
        {
          return 0LL;
        }
        else if ( KeyboardHosting::TextUIViewInfo::IsAppDefaultView(a2) )
        {
          return 0LL;
        }
        else
        {
          try
          {
            v7 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)a2 + 7), v6);
            if ( !v7 || SetPropW(v7, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
            {
              v33 = 0LL;
              v9 = *((_QWORD *)this + 16);
              v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 8LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
              v11 = v10(v9, &v33);
              v12 = v11;
              if ( v11 >= 0 )
              {
                if ( v33 )
                {
                  KeyboardHosting::_anonymous_namespace_::InitializeChromeOptionsAndGetTitleBar(&v28, v33);
                  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 48LL))(v33, 3LL);
                  LOBYTE(v31) = (int)wil::details::in1diag3::Log_IfFailedMsg(
                                       retaddr,
                                       399LL,
                                       (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                                       (const char *)v13,
                                       (unsigned __int64)"SetWindowBand() failed",
                                       v26) >= 0;
                  HIBYTE(v31) = 1;
                  *(_WORD *)((char *)a2 + 89) = v31;
                  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 104LL))(v33, *((_QWORD *)a2 + 7));
                  if ( v14 < 0 )
                  {
                    wil::details::in1diag3::FailFast_Hr(
                      retaddr,
                      400LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                      (const char *)(unsigned int)v14,
                      v25);
                  }
                  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a2 + 7) + 520LL))(
                          *((_QWORD *)a2 + 7),
                          1LL);
                  if ( v15 < 0 )
                  {
                    wil::details::in1diag3::FailFast_Hr(
                      retaddr,
                      403LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                      (const char *)(unsigned int)v15,
                      v25);
                  }
                  v16 = *((_QWORD *)a2 + 9);
                  v17 = v28;
                  *((_QWORD *)a2 + 9) = v28;
                  if ( v17 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
                  }
                  if ( v16 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                  }
                  wil::com_ptr_t<IApplicationFrameWrapper,wil::err_exception_policy>::operator=((__int64 *)a2 + 8, v33);
                  v27 = 0LL;
                  v18 = v33;
                  v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 32LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                  v20 = v19(v18, &v27);
                  v21 = v20;
                  if ( v20 >= 0 )
                  {
                    hwnd[0] = 0LL;
                    v22 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v27 + 24LL))(v27, hwnd);
                    v23 = v22;
                    if ( v22 >= 0 )
                    {
                      pvAttribute = 1;
                      v24 = DwmSetWindowAttribute(hwnd[0], 0x404u, &pvAttribute, 4u);
                      if ( v24 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          414LL,
                          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                          (const char *)(unsigned int)v24);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                      result = 0LL;
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        412LL,
                        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                        (const char *)(unsigned int)v22);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                      result = v23;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      410LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                      (const char *)(unsigned int)v20);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                    result = v21;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    392LL,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                    (const char *)0x8000FFFFLL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                  result = 2147549183LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  391LL,
                  (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                  (const char *)(unsigned int)v11);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                result = v12;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                387LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                (const char *)0x80004005LL);
              result = 2147500037LL;
            }
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   (void *)0x1A2,
                                   (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                                   v8);
          }
        }
      }
      else
      {
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        354LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)0x8007139FLL);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      353LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
