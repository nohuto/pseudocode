/*
 * XREFs of ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callers:
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ
 *     ?_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a1322070d2ab9de59c9465ff411c14fd_::__lambda_a1322070d2ab9de59c9465ff411c14fd_
 *     _lambda_a1322070d2ab9de59c9465ff411c14fd_::_lambda_a1322070d2ab9de59c9465ff411c14fd_
 *     MakeMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CMultitaskingViewHotKeyHandler::_OnAltTab(__int64 a1, int a2)
{
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int MultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  HWND WindowW; // rax
  HWND v18; // r14
  HWND WindowLongPtrW; // rbx
  HWND ForegroundWindow; // rdi
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, HWND, __int64 *); // rbx
  int v23; // eax
  __int64 v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v26[32]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v28; // [rsp+98h] [rbp+38h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+48h] BYREF

  v28 = a2;
  if ( CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab((CMultitaskingViewHotKeyHandler *)a1) )
  {
    v29 = 0LL;
    v3 = *(_QWORD *)(a1 + 56);
    v4 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 72LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
    v4(v3, &v29);
    if ( !v29 )
    {
      WindowW = FindWindowW(L"Shell_CortanaProxy", 0LL);
      v18 = WindowW;
      if ( WindowW )
      {
        WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowW, 0);
        ForegroundWindow = GetForegroundWindow();
        if ( ForegroundWindow == WindowLongPtrW || ForegroundWindow == GetLastActivePopup(WindowLongPtrW) )
        {
          v25 = 0LL;
          v21 = *(_QWORD *)(a1 + 56);
          v22 = *(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v21 + 48LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
          v23 = v22(v21, v18, &v25);
          if ( v23 >= 0 )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v29, &v25);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              199LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
              (const char *)(unsigned int)v23);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
        }
      }
    }
    v30 = 0LL;
    v5 = *(_QWORD *)(a1 + 40);
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v7 = v6(v5, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v30);
    v8 = v7;
    if ( v7 >= 0 )
    {
      lambda_a1322070d2ab9de59c9465ff411c14fd_::_lambda_a1322070d2ab9de59c9465ff411c14fd_(
        (__int64)v26,
        &v28,
        &v30,
        &v29);
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      MultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd = MakeMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd_(
                                                                                &v24,
                                                                                (__int64)v26);
      v8 = MultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd;
      if ( MultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          247LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
          (const char *)(unsigned int)MultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        lambda_a1322070d2ab9de59c9465ff411c14fd_::__lambda_a1322070d2ab9de59c9465ff411c14fd_((__int64)v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(
                *(_QWORD *)(a1 + 48),
                v24,
                1LL);
        v8 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            250LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
            (const char *)(unsigned int)v13);
        }
        v14 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        lambda_a1322070d2ab9de59c9465ff411c14fd_::__lambda_a1322070d2ab9de59c9465ff411c14fd_((__int64)v26);
        v15 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v16 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        212LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        (const char *)(unsigned int)v7);
      v9 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      v10 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    return v8;
  }
  else
  {
    CMultitaskingViewHotKeyHandler::_UnregisterHotKeys((CMultitaskingViewHotKeyHandler *)a1);
    return 0LL;
  }
}
