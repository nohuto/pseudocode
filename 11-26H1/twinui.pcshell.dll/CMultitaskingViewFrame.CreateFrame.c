/*
 * XREFs of ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeAndInitialize@VCMultitaskingViewFrameElement@@UIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU2@AEAPEAU2@AEAPEAU2@AEAPEAUIAnimationCoordinator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU3@55AEAPEAUIAnimationCoordinator@@@Z
 *     ??$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@$$QEAPEAUIObservableObjectArray@@$$QEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UISwitchItemGrid@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z
 *     ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 *     ?CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleMetricsByDPI@MultitaskingViewConfigHelpers@@YAXAEBUMultitaskingViewConfig@@IPEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CMultitaskingViewFrame::CreateFrame(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  unsigned int LastError; // ebx
  __int64 v8; // rcx
  int v9; // edi
  int v10; // edx
  const WCHAR *v11; // r8
  HWND WindowInBand; // rax
  const char *v13; // r9
  HWND v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  HMONITOR v17; // rax
  struct MultitaskingViewConfig *v18; // r9
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 (__fastcall *v24)(__int64, HWND, __int64, struct ISwitchThumbnailFactory **); // rbx
  int v25; // eax
  __int64 v26; // rsi
  __int64 (__fastcall *v27)(__int64, GUID *, struct IAnimationCoordinator **); // rbx
  int v28; // eax
  wil::details::in1diag3 *v29; // rcx
  __int64 v30; // rdx
  struct ISwitchThumbnailFactory *v31; // rbx
  __int64 (__fastcall *v32)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, int *); // rsi
  HMONITOR v33; // rax
  __int64 v34; // rdx
  LONG left; // r14d
  LONG top; // ebx
  LONG right; // esi
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  int v41; // ebx
  int Instance; // eax
  struct IMultitaskingViewElement *v43; // rcx
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // esi
  int v48; // ebx
  _DWORD *v49; // rax
  int v50; // eax
  int v51; // eax
  struct ISwitchItemController *v53; // [rsp+20h] [rbp-E0h]
  struct IObservableObjectArray *v54; // [rsp+28h] [rbp-D8h]
  struct _GUID *v55; // [rsp+30h] [rbp-D0h]
  struct _GUID *v56; // [rsp+30h] [rbp-D0h]
  void **v57; // [rsp+38h] [rbp-C8h]
  void **v58; // [rsp+38h] [rbp-C8h]
  __int64 v59; // [rsp+60h] [rbp-A0h]
  struct ISwitchThumbnailFactory *v60; // [rsp+70h] [rbp-90h] BYREF
  struct IAnimationCoordinator *v61; // [rsp+78h] [rbp-88h] BYREF
  int v62[2]; // [rsp+80h] [rbp-80h] BYREF
  int bottom; // [rsp+88h] [rbp-78h] BYREF
  void *v64; // [rsp+90h] [rbp-70h] BYREF
  __int64 v65; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall ***v66)(_QWORD, GUID *, __int64); // [rsp+A0h] [rbp-60h] BYREF
  __int64 (__fastcall ***v67)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp-58h] BYREF
  struct IMultitaskingViewElement *v68; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v69; // [rsp+B8h] [rbp-48h] BYREF
  struct IMultitaskingViewElement *v70; // [rsp+C0h] [rbp-40h] BYREF
  int v71; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v72; // [rsp+D0h] [rbp-30h] BYREF
  int v73[2]; // [rsp+D8h] [rbp-28h] BYREF
  struct IMultitaskingViewElement *v74; // [rsp+E0h] [rbp-20h] BYREF
  struct IAnimationCoordinator *v75; // [rsp+E8h] [rbp-18h] BYREF
  int v76[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v77[3]; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v78[4]; // [rsp+110h] [rbp+10h] BYREF
  WNDCLASSEXW v79; // [rsp+130h] [rbp+30h] BYREF
  tagMONITORINFO mi; // [rsp+180h] [rbp+80h] BYREF
  HWND v81[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  tagRECT Rect; // [rsp+1B8h] [rbp+B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v75 = (struct IAnimationCoordinator *)a2;
  v79.cbSize = 80;
  memset_0(&v79.style, 0, 0x4CuLL);
  v79.lpfnWndProc = (WNDPROC)CWRLImpWndProc<CMultitaskingViewFrame>::s_WndProcBase;
  v79.hInstance = (HINSTANCE)&_ImageBase;
  v79.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v79.lpszClassName = L"MultitaskingViewFrame";
  v79.cbWndExtra = 8;
  RegisterClassExW(&v79);
  *(_OWORD *)(a1 + 2552) = *(_OWORD *)a2;
  memset(v78, 0, 24);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         v78,
         (HMODULE)&_ImageBase,
         *(_DWORD *)(a1 + 56));
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      190LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_81;
  }
  if ( a3 == 1 )
  {
    v8 = 2097288LL;
LABEL_7:
    v10 = 1;
    goto LABEL_10;
  }
  v8 = 2097280LL;
  v9 = a3 - 2;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      goto LABEL_7;
    }
    v10 = 16;
  }
  else
  {
    v10 = 5;
  }
LABEL_10:
  v11 = &pvData;
  if ( v78[0] )
  {
    v11 = (const WCHAR *)v78[0];
  }
  LODWORD(v59) = v10;
  LODWORD(v57) = *(_DWORD *)(a2 + 12) - *(_DWORD *)(a2 + 4);
  LODWORD(v55) = *(_DWORD *)(a2 + 8) - *(_DWORD *)a2;
  LODWORD(v54) = *(_DWORD *)(a2 + 4);
  LODWORD(v53) = *(_DWORD *)a2;
  WindowInBand = (HWND)CreateWindowInBand(
                         v8,
                         (__int64)L"MultitaskingViewFrame",
                         (__int64)v11,
                         0x80000000LL,
                         (__int64)v53,
                         (__int64)v54,
                         (__int64)v55,
                         (__int64)v57,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         a1,
                         v59);
  v14 = WindowInBand;
  v78[3] = WindowInBand;
  if ( !WindowInBand )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD8,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
                  v13);
    goto LABEL_81;
  }
  SetPropW(WindowInBand, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(v14, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  v15 = CMultitaskingViewFrame::_CloakWindow((CMultitaskingViewFrame *)a1, 1u);
  LastError = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      225LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v15);
LABEL_16:
    DestroyWindow(v14);
    goto LABEL_81;
  }
  v71 = 1;
  v77[0] = 13LL;
  v77[1] = &v71;
  v77[2] = 4LL;
  SetWindowCompositionAttribute(*(_QWORD *)(a1 + 48), (__int64)v77);
  ShowWindow(v14, 8);
  CMultitaskingViewFrame::_EnsureDesktopZOrder((HWND *)a1);
  v16 = 96;
  v17 = MonitorFromWindow(v14, 0);
  if ( v17 )
  {
    bottom = 0;
    LODWORD(v65) = 0;
    if ( (unsigned int)GetDpiForMonitorInternal((__int64)v17, 0LL, (__int64)&bottom, (__int64)&v65) )
    {
      v16 = bottom;
    }
  }
  MultitaskingViewConfigHelpers::ScaleMetricsByDPI(
    (MultitaskingViewConfigHelpers *)(a1 + 1240),
    (const struct MultitaskingViewConfig *)v16,
    (_DWORD *)(a1 + 56),
    v18);
  v19 = *(_QWORD *)(a1 + 2488);
  if ( v19 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL))(v19, a1 + 56);
    LastError = v20;
    if ( v20 < 0 )
    {
      v21 = 256LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_24;
    }
  }
  v22 = *(_QWORD *)(a1 + 2504);
  if ( v22 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, a1 + 56);
    LastError = v20;
    if ( v20 < 0 )
    {
      v21 = 261LL;
      goto LABEL_23;
    }
  }
  v60 = 0LL;
  v23 = *(_QWORD *)(a1 + 2472);
  v24 = *(__int64 (__fastcall **)(__int64, HWND, __int64, struct ISwitchThumbnailFactory **))(*(_QWORD *)v23 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
  v25 = v24(v23, v14, 1LL, &v60);
  LastError = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      269LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v25);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
LABEL_24:
    if ( !v14 )
    {
      goto LABEL_81;
    }
    goto LABEL_16;
  }
  *(_QWORD *)v62 = 0LL;
  v61 = 0LL;
  v26 = *(_QWORD *)(a1 + 2512);
  if ( v26 )
  {
    v27 = *(__int64 (__fastcall **)(__int64, GUID *, struct IAnimationCoordinator **))(*(_QWORD *)v26 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    v28 = v27(v26, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4, &v61);
    v29 = retaddr;
    if ( v28 < 0 )
    {
      v30 = 273LL;
LABEL_37:
      wil::details::in1diag3::_Log_Hr(
        v29,
        v30,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
        (const char *)(unsigned int)v28);
      goto LABEL_39;
    }
    v31 = v60;
    v32 = *(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v60 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v62);
    v65 = 0x100000001LL;
    v28 = v32(v31, 0LL, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, v62);
    v29 = retaddr;
    if ( v28 < 0 )
    {
      v30 = 275LL;
      goto LABEL_37;
    }
    (*(void (__fastcall **)(struct IAnimationCoordinator *, struct ISwitchThumbnailFactory *, __int64, _QWORD))(*(_QWORD *)v61 + 80LL))(
      v61,
      v60,
      a1,
      *(_QWORD *)v62);
  }
LABEL_39:
  v33 = MonitorFromWindow(v14, 0);
  if ( !v33 )
  {
    v34 = 283LL;
LABEL_43:
    LastError = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)0x8007139FLL);
LABEL_44:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v62);
    goto LABEL_31;
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v33, &mi) )
  {
    v34 = 285LL;
    goto LABEL_43;
  }
  left = mi.rcMonitor.left;
  top = mi.rcMonitor.top;
  right = mi.rcMonitor.right;
  bottom = mi.rcMonitor.bottom;
  v64 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
  bottom -= top;
  LODWORD(v65) = right - left;
  HIDWORD(v65) = bottom;
  v38 = CSwitchItemGrid_CreateInstance(
          (const struct GridMetrics *)(a1 + 64),
          (const struct Geometry::CSize *)&v65,
          *(struct IElementFactory **)(a1 + 2488),
          v60,
          *(struct ISwitchItemController **)(a1 + 2496),
          *(struct IObservableObjectArray **)(a1 + 2448),
          v56,
          &v64);
  LastError = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      297LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v38);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    goto LABEL_44;
  }
  v66 = 0LL;
  v39 = Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v64,
          (__int64 *)&v66);
  LastError = v39;
  if ( v39 < 0 )
  {
    v40 = 300LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v40,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v39);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    goto LABEL_47;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64), struct IAnimationCoordinator *))(*v66)[49])(
    v66,
    v61);
  v39 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v64 + 32LL))(v64, *(_QWORD *)(a1 + 2432));
  LastError = v39;
  if ( v39 < 0 )
  {
    v40 = 302LL;
    goto LABEL_50;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD))(*v66)[49])(v66, 0LL);
  v41 = (*(_DWORD *)(a1 + 2424) >> 3) & 1;
  if ( (*(_DWORD *)(a1 + 2424) & 0x40) != 0 )
  {
    v41 |= 4u;
  }
  v68 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
  Instance = CScrollViewerHost_CreateInstance(
               v41,
               a1 + 408,
               (_OWORD *)(a1 + 64),
               a1 + 80,
               *(_DWORD *)(a1 + 60),
               v66,
               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v60,
               (__int64)v58,
               (CScrollViewerHost *)&v68);
  LastError = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)Instance);
LABEL_58:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    goto LABEL_51;
  }
  v67 = 0LL;
  v43 = *(struct IMultitaskingViewElement **)(a1 + 2448);
  if ( v43 )
  {
    if ( (*(_BYTE *)(a1 + 2424) & 2) != 0 )
    {
      v65 = (__int64)v60;
      *(_QWORD *)v73 = *(_QWORD *)(a1 + 2504);
      v74 = v43;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
      v44 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopBarElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray *,IVirtualDesktopElementFactory *,ISwitchThumbnailFactory *>(
              &v67,
              (const struct VirtualDesktopMetrics *)(a1 + 744),
              v75,
              &v74,
              (struct IVirtualDesktopElementFactory **)v73,
              (struct ISwitchThumbnailFactory **)&v65);
      LastError = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          331LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
          (const char *)(unsigned int)v44);
LABEL_63:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
        goto LABEL_58;
      }
    }
  }
  v70 = 0LL;
  v69 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
  v75 = v61;
  v74 = v70;
  *(_QWORD *)v73 = v67;
  v65 = (__int64)v68;
  *(_QWORD *)v76 = v60;
  v81[0] = v14;
  v45 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewFrameElement,IMultitaskingViewElement,FrameMetrics const &,HWND__ * &,AsyncFrameEvents const &,ISwitchThumbnailFactory * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,IAnimationCoordinator * &>(
          &v69,
          (const struct FrameMetrics *)(a1 + 576),
          v81,
          (const struct AsyncFrameEvents *)(a1 + 2456),
          (struct ISwitchThumbnailFactory **)v76,
          (struct IMultitaskingViewElement **)&v65,
          (struct IMultitaskingViewElement **)v73,
          &v74,
          &v75);
  LastError = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      990LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)v45);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      374LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)LastError);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
    goto LABEL_63;
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v69 + 184LL))(v69, a1 + 8);
  Rect = 0LL;
  GetClientRect(v14, &Rect);
  (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v69 + 104LL))(v69, &Rect);
  v46 = ThumbnailHeight::GetForScreenHeight((ThumbnailHeight *)(a1 + 136), bottom);
  v47 = (int)((double)v46 * *(double *)(a1 + 168));
  v48 = v46
      + *(_DWORD *)(a1 + 180)
      + *(_DWORD *)(a1 + 216)
      + *(_DWORD *)(a1 + 220)
      + *(_DWORD *)(a1 + 232)
      + *(_DWORD *)(a1 + 236);
  if ( (*(_BYTE *)(a1 + 2424) & 8) != 0 )
  {
    v48 += *(_DWORD *)(a1 + 436) + *(_DWORD *)(a1 + 440) + *(_DWORD *)(a1 + 452);
  }
  v49 = (_DWORD *)(*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, HWND *))(*(_QWORD *)v68 + 88LL))(
                    v68,
                    v81);
  if ( v49[2] - *v49 < v47 || v49[3] - v49[1] < v48 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    if ( v14 )
    {
      DestroyWindow(v14);
    }
    LastError = -2147024809;
  }
  else
  {
    v72 = 0LL;
    if ( v67 )
    {
      v50 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(&v67, &v72);
      if ( v50 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 48LL))(v72);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          390LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
          (const char *)(unsigned int)v50);
      }
    }
    if ( *(_QWORD *)v62 )
    {
      v51 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v62 + 152LL))(*(_QWORD *)v62, 0LL, 0LL);
      if ( v51 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          397LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
          (const char *)(unsigned int)v51);
      }
    }
    Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)(a1 + 2480), (__int64 *)&v60);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 2520), &v69);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 2528), &v68);
    Microsoft::WRL::ComPtr<ISwitchItemGrid>::operator=((__int64 *)(a1 + 2536), (__int64 *)&v64);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 2544), &v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    LastError = 0;
  }
LABEL_81:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v78);
  return LastError;
}
