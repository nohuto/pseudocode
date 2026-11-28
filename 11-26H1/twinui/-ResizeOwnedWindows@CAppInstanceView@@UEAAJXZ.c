/*
 * XREFs of ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x180294930
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18028C290 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 *     ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x180292BC0 (-OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ.c)
 *     ?s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180299190 (-s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x180287CDC (--$As@UIComponentUIEventHandler@@@-$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180287D2C (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v10; // [rsp+40h] [rbp+7h] BYREF
  __int64 v11; // [rsp+48h] [rbp+Fh] BYREF
  __int128 v12; // [rsp+50h] [rbp+17h] BYREF
  tagPOINT Points[2]; // [rsp+60h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v2 = (HWND)*((_QWORD *)this + 12);
  if ( !v2 )
    return 0LL;
  Rect = 0LL;
  GetClientRect(v2, &Rect);
  *(tagRECT *)&Points[0].x = Rect;
  MapWindowPoints(*((HWND *)this + 12), 0LL, Points, 2u);
  v3 = (HWND)*((_QWORD *)this + 13);
  if ( !v3 )
  {
    if ( !*((_QWORD *)this + 25) )
      return 0LL;
    v11 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25,
           &v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1794LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v4);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      return v5;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, tagPOINT *))(*(_QWORD *)v11 + 24LL))(v11, Points);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1796LL;
      goto LABEL_9;
    }
    if ( *((_QWORD *)this + 20) && !*((_BYTE *)this + 112) )
    {
      v10 = 0LL;
      v7 = Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20,
             &v10);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 1802LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        goto LABEL_17;
      }
      v12 = *(_OWORD *)&Points[0].x;
      v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 1803LL;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    return 0LL;
  }
  SetWindowPos(v3, 0LL, Points[0].x, Points[0].y, Points[1].x - Points[0].x, Points[1].y - Points[0].y, 0x254u);
  return 0LL;
}
