/*
 * XREFs of ?s_WndProc@CStartMenuHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180120F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetMostRecent@CMiniUnknownQueue@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180121078 (-GetMostRecent@CMiniUnknownQueue@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LRESULT __fastcall CStartMenuHost::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rsi
  _QWORD *WindowLongPtrW; // rbx
  volatile int *v10; // rdx
  __int64 v12; // rdi
  IUnknown **MostRecent; // rax
  bool v14; // bl
  volatile int *v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rdi
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-8h] BYREF
  char v21; // [rsp+68h] [rbp+38h] BYREF

  v8 = 0LL;
  WindowLongPtrW = (_QWORD *)GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 275 )
  {
    if ( wParam == 2 )
    {
      v18 = WindowLongPtrW[21];
      v21 = 1;
      if ( !v18 || ((*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 200LL))(v18, &v21), v21) )
        KillTimer(hWnd, 2uLL);
    }
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg == 1025 )
  {
    v12 = WindowLongPtrW[25];
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
  }
  else if ( Msg == 1026 )
  {
    v17 = WindowLongPtrW[23];
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 208LL))(v17);
  }
  else if ( Msg == 1027 )
  {
    v16 = WindowLongPtrW[23];
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 224LL))(v16);
  }
  else
  {
    if ( Msg != 1028 )
    {
      if ( Msg == 1029 )
      {
        ppvOut = 0LL;
        CMiniUnknownQueue::GetMostRecent(WindowLongPtrW + 34, &punk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               punk,
               (const GUID *const)&SID_StartMenuSizeHandler,
               &GUID_4399780a_0075_432c_b64a_6ccc06e16865,
               &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&punk, v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    MostRecent = (IUnknown **)CMiniUnknownQueue::GetMostRecent(WindowLongPtrW + 34, &punk);
    v14 = IUnknown_QueryService(
            *MostRecent,
            (const GUID *const)&SID_StartMenuHost,
            &GUID_e2c1a4b8_eb11_48ba_b61c_52d539a27888,
            &ppvOut) >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&punk, v15);
    if ( v14 )
    {
      LODWORD(punk) = (__int16)lParam;
      HIDWORD(punk) = SWORD1(lParam);
      (*(void (__fastcall **)(void *, IUnknown *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return v8;
}
