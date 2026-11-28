/*
 * XREFs of ?CreateNubWindow@AppBarInvoker@@AEAAJXZ @ 0x18024ADBC
 * Callers:
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18024BAC0 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AppBarInvoker::CreateNubWindow(AppBarInvoker *this)
{
  int v2; // eax
  unsigned int LastErrorPreRelease; // ebx
  HRESULT Service; // eax
  __int64 v5; // rdx
  const char *v6; // r9
  void *ppvOut[2]; // [rsp+78h] [rbp-49h] BYREF
  WNDCLASSEXW v9; // [rsp+88h] [rbp-39h] BYREF
  _DWORD v10[4]; // [rsp+D8h] [rbp+17h] BYREF
  _BYTE v11[4]; // [rsp+E8h] [rbp+27h] BYREF
  int Y; // [rsp+ECh] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v9.cbSize = 80;
  memset_0(&v9.style, 0, 0x4CuLL);
  v9.hCursor = 0LL;
  v9.lpfnWndProc = (WNDPROC)CWRLImpWndProc<AppBarInvoker>::s_WndProcBase;
  v9.hInstance = (HINSTANCE)&_ImageBase;
  v9.lpszClassName = (LPCWSTR)L"SwipeHint_NubWindow";
  v9.cbWndExtra = 8;
  RegisterClassExW(&v9);
  v2 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 10) + 200LL))(*((_QWORD *)this + 10), v10);
  LastErrorPreRelease = v2;
  if ( v2 >= 0 )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    Service = IUnknown_QueryService(
                *((IUnknown **)this + 1),
                &IID_IImmersiveMonitor,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                ppvOut);
    LastErrorPreRelease = Service;
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut[0] + 88LL))(ppvOut[0], v11);
      LastErrorPreRelease = Service;
      if ( Service >= 0 )
      {
        CreateWindowInBand(134742048LL, L"SwipeHint_NubWindow", 0LL, 0x80000000LL, 0, 0);
        if ( *((_QWORD *)this + 6) )
        {
          SetWindowPos(
            *((HWND *)this + 6),
            0LL,
            (v10[0] + v10[2] - 80 * *((_DWORD *)this + 24) / 100) / 2,
            Y,
            80 * *((_DWORD *)this + 24) / 100,
            16 * *((_DWORD *)this + 24) / 100,
            0x50u);
          SetTimer(*((HWND *)this + 6), 1uLL, 0x1388u, 0LL);
          LastErrorPreRelease = 0;
          *((_BYTE *)this + 73) = 1;
        }
        else
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                  retaddr,
                                  (void *)0x184,
                                  (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
                                  v6);
        }
        goto LABEL_11;
      }
      v5 = 375LL;
    }
    else
    {
      v5 = 373LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)(unsigned int)Service);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    return LastErrorPreRelease;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x172,
    (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    (const char *)(unsigned int)v2);
  return LastErrorPreRelease;
}
