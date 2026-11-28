/*
 * XREFs of ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x1803DE4C0
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 *     ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x1803DD410 (-OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ.c)
 *     ?s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803E1050 (-s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4C4C (--$As@UIComponentUIEventHandler@@@-$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4CA0 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::ResizeOwnedWindows(CAppInstanceView *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+48h] [rbp-9h] BYREF
  __int64 v11[3]; // [rsp+50h] [rbp-1h] BYREF
  __int128 v12; // [rsp+68h] [rbp+17h] BYREF
  tagPOINT Points[2]; // [rsp+78h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v11[1] = -2LL;
  v2 = (HWND)*((_QWORD *)this + 10);
  if ( !v2 )
    return 0LL;
  GetClientRect(v2, &Rect);
  *(tagRECT *)&Points[0].x = Rect;
  MapWindowPoints(*((HWND *)this + 10), 0LL, Points, 2u);
  v3 = (HWND)*((_QWORD *)this + 11);
  if ( !v3 )
  {
    if ( !*((_QWORD *)this + 23) )
      return 0LL;
    v11[0] = 0LL;
    v4 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
           (_QWORD *)this + 23,
           v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1945LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v4);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      return v5;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, tagPOINT *))(*(_QWORD *)v11[0] + 24LL))(v11[0], Points);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1947LL;
      goto LABEL_9;
    }
    if ( *((_QWORD *)this + 18) && !*((_BYTE *)this + 96) )
    {
      v10 = 0LL;
      v7 = Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
             (_QWORD *)this + 18,
             &v10);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 1953LL;
LABEL_16:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        goto LABEL_17;
      }
      v12 = *(_OWORD *)&Points[0].x;
      v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 1954LL;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    return 0LL;
  }
  SetWindowPos(v3, 0LL, Points[0].x, Points[0].y, Points[1].x - Points[0].x, Points[1].y - Points[0].y, 0x254u);
  return 0LL;
}
