/*
 * XREFs of ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@IEAAJPEA_NIUtagRECT@@@Z
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@QEAAJPEA_NIH@Z
 * Callees:
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$VirtualDesktopSwitchThumbnailCacheQueryFailed@AEAJAEAKJJ@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAJAEAK$$QEAJ2@Z
 *     ??1?$CCoSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@@@QEAA@XZ
 *     ??1?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z
 *     ??_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFilterForDesktop@VirtualDesktopGestureWindow@@IEAAJPEAUIVirtualDesktop@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@1@Z
 *     ?GetScaleFactor@VirtualDesktopGestureWindow@@QEAAIXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAdjacentDesktopRemote@VirtualDesktopGestureWindow@@IEAAJPEAHPEAUIVirtualDesktop@@@Z
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAU2@@Z
 *     ?MakeBackgroundThumbnailFromThumbnailCache@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@PEAUIVirtualDesktop@@PEAUHSTRING__@@UtagRECT@@PEAPEAU2@@Z
 *     ?MakeBackgroundThumbnailFromWallpaperPathAsync@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@UtagRECT@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@I0@Z
 *     ?put@?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VDSkipFullRes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDropShadowEffect@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@AEBUCRect@Geometry@@@Z
 *     ?ShowAndAnimateCustomWallpapers@VirtualDesktopGestureWindow@@IEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall VirtualDesktopGestureWindow::CreateAdjacentDesktop(
        VirtualDesktopGestureWindow *this,
        bool *a2,
        unsigned int a3,
        struct tagRECT *a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  int v9; // eax
  unsigned int LastError; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD, struct IVirtualDesktop **); // rbx
  int v13; // eax
  __int64 v14; // r14
  _QWORD *v15; // r14
  VirtualDesktopGestureWindow *left; // rcx
  LONG top; // edx
  LONG right; // r8d
  LONG bottom; // r9d
  int *v20; // r12
  int ScaleFactor; // r12d
  VirtualDesktopGestureWindow *v22; // rcx
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, _QWORD, GUID *, struct IDCompThumbnail **); // rbx
  int v25; // eax
  __int64 v26; // rdx
  __int64 *v27; // rcx
  void *v28; // r8
  __int64 v29; // rdx
  __int64 *v30; // rcx
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, struct IDCompThumbnail *, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rdx
  void *v36; // r8
  __int64 v37; // rdx
  int v38; // eax
  unsigned int v39; // edi
  __int64 *v40; // rcx
  __int64 v41; // rdi
  __int64 (__fastcall *v42)(__int64, struct IDCompThumbnail *, _QWORD, GUID *, struct IDCompThumbnail **); // rbx
  void *v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 *v46; // rcx
  struct IVirtualDesktop *v47; // rbx
  __int64 (__fastcall *v48)(struct IVirtualDesktop *, __int64); // rdi
  __int64 v49; // rax
  int BackgroundThumbnail; // eax
  __int64 v51; // rdx
  __int64 v52; // rdx
  VirtualDesktopGestureWindow *v53; // rcx
  __int64 v54; // r8
  HSTRING *v55; // rbx
  __int64 v56; // r8
  struct IDCompThumbnail *v57; // rcx
  int BackgroundThumbnailFromWallpaperPathAsync; // eax
  wil::details::in1diag3 *v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r8
  struct IDCompThumbnail *v63; // rcx
  __int64 v64; // rbx
  __int64 (__fastcall *v65)(__int64, struct IDCompThumbnail *, _QWORD, struct tagRECT *, int *); // rdi
  int v66; // eax
  __int64 v67; // rdx
  int FilterForDesktop; // eax
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // r9
  void *v72; // r8
  __int64 v73; // rdx
  __int64 *v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 *v77; // rcx
  HWND WindowW; // rdi
  _QWORD *v79; // rax
  WPARAM dwData; // rbx
  __int64 v81; // rcx
  __int64 *v82; // rcx
  const char *v83; // r9
  struct IDCompThumbnail *v85; // [rsp+40h] [rbp-C0h] BYREF
  struct IVirtualDesktop *v86; // [rsp+48h] [rbp-B8h] BYREF
  struct IDCompThumbnail *v87; // [rsp+50h] [rbp-B0h] BYREF
  struct IDCompThumbnail *v88; // [rsp+58h] [rbp-A8h] BYREF
  int v89[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v90; // [rsp+68h] [rbp-98h] BYREF
  struct tagRECT v91; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT v92; // [rsp+80h] [rbp-80h] BYREF
  __int64 v93; // [rsp+90h] [rbp-70h] BYREF
  int v94; // [rsp+98h] [rbp-68h] BYREF
  int BackgroundThumbnailFromThumbnailCache; // [rsp+9Ch] [rbp-64h] BYREF
  int v96[4]; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT v97; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-40h]
  __int64 v99; // [rsp+C8h] [rbp-38h]
  __int64 v100; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v101; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v102; // [rsp+E0h] [rbp-20h]
  __int64 v103; // [rsp+E8h] [rbp-18h]
  __int64 v104; // [rsp+F0h] [rbp-10h]
  bool *v105; // [rsp+F8h] [rbp-8h]
  tagRECT rc; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v107; // [rsp+110h] [rbp+10h] BYREF
  __int64 v108; // [rsp+120h] [rbp+20h] BYREF
  LONG v109; // [rsp+128h] [rbp+28h]
  LONG v110; // [rsp+12Ch] [rbp+2Ch]
  _DWORD v111[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v105 = a2;
  *a2 = 0;
  *((_DWORD *)this + 76) = a3;
  v100 = 0LL;
  v94 = 0;
  v7 = *((_QWORD *)this + 4);
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
  v9 = v8(v7, &v100);
  LastError = v9;
  if ( v9 >= 0 )
  {
    v86 = 0LL;
    v11 = *((_QWORD *)this + 4);
    v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IVirtualDesktop **))(*(_QWORD *)v11 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
    v13 = v12(v11, v100, a3, &v86);
    LastError = v13;
    if ( v13 < 0 )
    {
      if ( v13 != -2147316575 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          754LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_12;
      }
      goto LABEL_127;
    }
    v14 = 64LL;
    if ( a3 != 3 )
    {
      v14 = 96LL;
    }
    v15 = (_QWORD *)((char *)this + v14);
    left = (VirtualDesktopGestureWindow *)(unsigned int)a4->left;
    top = a4->top;
    right = a4->right;
    bottom = a4->bottom;
    *(_QWORD *)&v107.left = 0LL;
    v107.right = right - (_DWORD)left;
    v107.bottom = bottom - top;
    v85 = 0LL;
    v20 = (int *)((char *)this + 228);
    if ( *((_DWORD *)this + 57) == 2 )
    {
      rc.left = (int)left;
      rc.top = top;
      rc.right = right;
      rc.bottom = bottom;
      ScaleFactor = VirtualDesktopGestureWindow::GetScaleFactor(left);
      InflateRect(&rc, ScaleFactor, ScaleFactor);
      VirtualDesktopGestureWindow::GetScaleFactor(v22);
      v88 = 0LL;
      v23 = *((_QWORD *)this + 7);
      v24 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IDCompThumbnail **))(*(_QWORD *)v23 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
      v91.left = rc.right - rc.left;
      v91.top = rc.bottom - rc.top;
      v25 = v24(v23, *((_QWORD *)this + 22), *(_QWORD *)&v91.left, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v88);
      LastError = v25;
      if ( v25 < 0 )
      {
        v26 = 598LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v25);
LABEL_10:
        v27 = (__int64 *)&v88;
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
        goto LABEL_128;
      }
      v25 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v88 + 24LL))(
              v88,
              &rc,
              0LL,
              0LL);
      LastError = v25;
      if ( v25 < 0 )
      {
        v26 = 599LL;
        goto LABEL_9;
      }
      v25 = VirtualDesktopGestureWindow::SetDropShadowEffect(this, v88, (const struct Geometry::CRect *)&rc);
      LastError = v25;
      if ( v25 < 0 )
      {
        v26 = 600LL;
        goto LABEL_9;
      }
      v29 = v15[1];
      if ( v29 == v15[3] )
      {
        v25 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                (__int64)v15,
                v29 + 1,
                v28);
        LastError = v25;
        if ( v25 < 0 )
        {
          v26 = 601LL;
          goto LABEL_9;
        }
      }
      v30 = (__int64 *)(*v15 + 8 * v15[1]++);
      if ( v30 )
      {
        *v30 = (__int64)v88;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v30);
      }
      v90 = 0LL;
      v31 = *((_QWORD *)this + 7);
      v32 = *(__int64 (__fastcall **)(__int64, struct IDCompThumbnail *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v31 + 104LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v90);
      v91.left = rc.right - rc.left;
      v91.top = rc.bottom - rc.top;
      v33 = v32(v31, v88, 0LL, *(_QWORD *)&v91.left, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v90);
      LastError = v33;
      if ( v33 < 0 )
      {
        v34 = 604LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v34,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v90);
        goto LABEL_10;
      }
      v108 = 0LL;
      v109 = rc.right - rc.left;
      v110 = rc.bottom - rc.top;
      v33 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v90 + 24LL))(
              v90,
              &v108,
              0LL,
              0LL);
      LastError = v33;
      if ( v33 < 0 )
      {
        v34 = 606LL;
        goto LABEL_24;
      }
      ShouldSystemUseDarkMode();
      v33 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v90 + 32LL))(v90, v35, 0LL, 0LL);
      LastError = v33;
      if ( v33 < 0 )
      {
        v34 = 608LL;
        goto LABEL_24;
      }
      v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v90 + 240LL))(v90);
      LastError = v33;
      if ( v33 < 0 )
      {
        v34 = 609LL;
        goto LABEL_24;
      }
      v37 = *((_QWORD *)this + 17);
      if ( v37 == *((_QWORD *)this + 19) )
      {
        v38 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                (__int64)this + 128,
                v37 + 1,
                v36);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            610LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v38);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v90);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
          LastError = v39;
          goto LABEL_128;
        }
      }
      v40 = (__int64 *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
      if ( v40 )
      {
        *v40 = v90;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v40);
      }
      v41 = *((_QWORD *)this + 7);
      v42 = *(__int64 (__fastcall **)(__int64, struct IDCompThumbnail *, _QWORD, GUID *, struct IDCompThumbnail **))(*(_QWORD *)v41 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
      v91.left = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
      v91.top = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
      v33 = v42(v41, v88, *(_QWORD *)&v91.left, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v85);
      LastError = v33;
      if ( v33 < 0 )
      {
        v34 = 613LL;
        goto LABEL_24;
      }
      v111[0] = ScaleFactor;
      v111[1] = ScaleFactor;
      v111[2] = ScaleFactor + v107.right - v107.left;
      v111[3] = ScaleFactor + v107.bottom - v107.top;
      v33 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v85 + 24LL))(
              v85,
              v111,
              0LL,
              0LL);
      LastError = v33;
      if ( v33 < 0 )
      {
        v34 = 615LL;
        goto LABEL_24;
      }
      v33 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *))(*(_QWORD *)v85 + 240LL))(v85);
      LastError = v33;
      if ( v33 < 0 )
      {
        v34 = 616LL;
        goto LABEL_24;
      }
      v44 = v15[1];
      if ( v44 == v15[3] )
      {
        v33 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                (__int64)v15,
                v44 + 1,
                v43);
        LastError = v33;
        if ( v33 < 0 )
        {
          v34 = 617LL;
          goto LABEL_24;
        }
      }
      v45 = v15[1] + 1LL;
      v15[1] = v45;
      v46 = (__int64 *)(*v15 - 8LL + 8 * v45);
      if ( v46 )
      {
        *v46 = (__int64)v85;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v46);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v90);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
      v20 = (int *)((char *)this + 228);
    }
    v87 = 0LL;
    v92 = 0LL;
    v47 = v86;
    v48 = *(__int64 (__fastcall **)(struct IVirtualDesktop *, __int64))(*(_QWORD *)v86 + 48LL);
    v49 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>>::put(&v92);
    BackgroundThumbnail = v48(v47, v49);
    LastError = BackgroundThumbnail;
    if ( BackgroundThumbnail < 0 )
    {
      v51 = 624LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v51,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)BackgroundThumbnail);
LABEL_51:
      __1__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__QEAA_XZ((__int64)&v92);
      v27 = (__int64 *)&v87;
      goto LABEL_11;
    }
    VirtualDesktopGestureWindow::IsAdjacentDesktopRemote(this, &v94, v86);
    v55 = *(HSTRING **)&v92.left;
    if ( *((_DWORD *)this + 57) == 5
      && VirtualDesktopGestureWindow::ShowAndAnimateCustomWallpapers(v53, v52, v54)
      && v55
      && *v55
      && !v94 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSkipFullRes>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VDSkipFullRes>::GetImpl'::`2'::impl,
        1u,
        v54);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
      v91 = *a4;
      BackgroundThumbnailFromThumbnailCache = VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromThumbnailCache(
                                                (volatile signed __int32 **)this,
                                                *((struct IDCompThumbnail **)this + 20),
                                                (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v86,
                                                *v55,
                                                &v91,
                                                &v87);
      if ( BackgroundThumbnailFromThumbnailCache >= 0 )
      {
        goto LABEL_81;
      }
      v96[0] = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
      v91.left = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchThumbnailCacheQueryFailed<long &,unsigned long &,long,long>(
        &BackgroundThumbnailFromThumbnailCache,
        v20,
        &v91.left,
        v96);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSkipFullRes>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VDSkipFullRes>::GetImpl'::`2'::impl,
        1u,
        v56);
      v57 = v87;
      v91 = 0LL;
      if ( *(_QWORD *)&v92.right )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v92.right + 8LL));
      }
      v91 = v92;
      v97 = *a4;
      BackgroundThumbnailFromWallpaperPathAsync = VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromWallpaperPathAsync(
                                                    (__int64)this,
                                                    *((_QWORD *)this + 20),
                                                    &v97,
                                                    &v91,
                                                    a3,
                                                    (__int64)v57);
      v59 = retaddr;
      if ( BackgroundThumbnailFromWallpaperPathAsync >= 0 )
      {
        goto LABEL_81;
      }
      v60 = 651LL;
    }
    else
    {
      if ( *((_DWORD *)this + 57) != 2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
        BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(
                                (LPARAM)this,
                                *((_QWORD *)this + 20),
                                (LPARAM)v15,
                                &v87);
        LastError = BackgroundThumbnail;
        if ( BackgroundThumbnail < 0 )
        {
          v51 = 691LL;
          goto LABEL_50;
        }
        BackgroundThumbnail = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v87 + 24LL))(
                                v87,
                                a4,
                                0LL,
                                0LL);
        LastError = BackgroundThumbnail;
        if ( BackgroundThumbnail < 0 )
        {
          v51 = 692LL;
          goto LABEL_50;
        }
        goto LABEL_81;
      }
      if ( !VirtualDesktopGestureWindow::ShowAndAnimateCustomWallpapers(v53, v52, v54) || !v55 || !*v55 || v94 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
        BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(
                                (LPARAM)this,
                                (__int64)v85,
                                (LPARAM)v15,
                                &v87);
        LastError = BackgroundThumbnail;
        if ( BackgroundThumbnail < 0 )
        {
          v51 = 685LL;
          goto LABEL_50;
        }
        BackgroundThumbnail = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v87 + 24LL))(
                                v87,
                                &v107,
                                0LL,
                                0LL);
        LastError = BackgroundThumbnail;
        if ( BackgroundThumbnail < 0 )
        {
          v51 = 686LL;
          goto LABEL_50;
        }
        goto LABEL_81;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSkipFullRes>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VDSkipFullRes>::GetImpl'::`2'::impl,
        1u,
        v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
      v97 = v107;
      BackgroundThumbnailFromThumbnailCache = VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromThumbnailCache(
                                                (volatile signed __int32 **)this,
                                                v85,
                                                (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v86,
                                                *v55,
                                                &v97,
                                                &v87);
      if ( BackgroundThumbnailFromThumbnailCache >= 0 )
      {
        goto LABEL_81;
      }
      v91.left = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
      v96[0] = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchThumbnailCacheQueryFailed<long &,unsigned long &,long,long>(
        &BackgroundThumbnailFromThumbnailCache,
        v20,
        v96,
        &v91.left);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSkipFullRes>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VDSkipFullRes>::GetImpl'::`2'::impl,
        1u,
        v62);
      v63 = v87;
      v91 = 0LL;
      if ( *(_QWORD *)&v92.right )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v92.right + 8LL));
      }
      v91 = v92;
      v97 = v107;
      BackgroundThumbnailFromWallpaperPathAsync = VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromWallpaperPathAsync(
                                                    (__int64)this,
                                                    (__int64)v85,
                                                    &v97,
                                                    &v91,
                                                    a3,
                                                    (__int64)v63);
      v59 = retaddr;
      if ( BackgroundThumbnailFromWallpaperPathAsync >= 0 )
      {
LABEL_81:
        *(_QWORD *)v89 = 0LL;
        v64 = *((_QWORD *)this + 7);
        v65 = *(__int64 (__fastcall **)(__int64, struct IDCompThumbnail *, _QWORD, struct tagRECT *, int *))(*(_QWORD *)v64 + 88LL);
        if ( *((_DWORD *)this + 57) == 2 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v89);
          v97 = *(struct tagRECT *)((char *)this + 184);
          v66 = v65(v64, v85, 0LL, &v97, v89);
          LastError = v66;
          if ( v66 < 0 )
          {
            v67 = 698LL;
LABEL_84:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v67,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
              (const char *)(unsigned int)v66);
LABEL_85:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v89);
            goto LABEL_51;
          }
          v66 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *, _QWORD, _QWORD))(**(_QWORD **)v89 + 24LL))(
                  *(_QWORD *)v89,
                  &v107,
                  0LL,
                  0LL);
          LastError = v66;
          if ( v66 < 0 )
          {
            v67 = 699LL;
            goto LABEL_84;
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v89);
          v97 = *(struct tagRECT *)((char *)this + 184);
          v66 = v65(v64, *((struct IDCompThumbnail **)this + 20), 0LL, &v97, v89);
          LastError = v66;
          if ( v66 < 0 )
          {
            v67 = 703LL;
            goto LABEL_84;
          }
          v66 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *, _QWORD, _QWORD))(**(_QWORD **)v89 + 24LL))(
                  *(_QWORD *)v89,
                  a4,
                  0LL,
                  0LL);
          LastError = v66;
          if ( v66 < 0 )
          {
            v67 = 704LL;
            goto LABEL_84;
          }
        }
        v101 = 0LL;
        v102 = 0LL;
        v103 = 0LL;
        v104 = 0LL;
        *(_QWORD *)&v97.left = 0LL;
        *(_QWORD *)&v97.right = 0LL;
        v98 = 0LL;
        v99 = 0LL;
        FilterForDesktop = VirtualDesktopGestureWindow::GetFilterForDesktop((__int64)this, (__int64)v86, &v101, &v97);
        LastError = FilterForDesktop;
        if ( FilterForDesktop < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            709LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)FilterForDesktop);
LABEL_94:
          CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v97);
          CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v101);
          goto LABEL_85;
        }
        v93 = 0LL;
        v69 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v89,
                &v93);
        LastError = v69;
        if ( v69 < 0 )
        {
          v70 = 712LL;
LABEL_97:
          v71 = (unsigned int)v69;
LABEL_98:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v70,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)v71);
LABEL_99:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
          goto LABEL_94;
        }
        v69 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, LONG))(*(_QWORD *)v93 + 24LL))(
                v93,
                v101,
                (unsigned int)v102,
                *(_QWORD *)&v97.left,
                v97.right);
        LastError = v69;
        if ( v69 < 0 )
        {
          v70 = 717LL;
          goto LABEL_97;
        }
        v73 = v15[1];
        if ( v73 == v15[3] )
        {
          v69 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)v15,
                  v73 + 1,
                  v72);
          LastError = v69;
          if ( v69 < 0 )
          {
            v70 = 719LL;
            goto LABEL_97;
          }
        }
        v74 = (__int64 *)(*v15 + 8 * v15[1]++);
        if ( v74 )
        {
          *v74 = (__int64)v87;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v74);
        }
        v75 = v15[1];
        if ( v75 == v15[3] )
        {
          v69 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)v15,
                  v75 + 1,
                  v72);
          LastError = v69;
          if ( v69 < 0 )
          {
            v70 = 720LL;
            goto LABEL_97;
          }
        }
        v76 = v15[1] + 1LL;
        v15[1] = v76;
        v77 = (__int64 *)(*v15 - 8LL + 8 * v76);
        if ( v77 )
        {
          *v77 = *(_QWORD *)v89;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v77);
        }
        if ( !*((_BYTE *)this + 222) && !v94 )
        {
          WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
          if ( !WindowW )
          {
            LastError = -2147467259;
            v71 = 2147500037LL;
            v70 = 725LL;
            goto LABEL_98;
          }
          v79 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
          dwData = (WPARAM)v79;
          *(_QWORD *)&v91.left = v79;
          if ( !v79 )
          {
            LastError = -2147024882;
            v71 = 2147942414LL;
            v70 = 728LL;
            goto LABEL_98;
          }
          v79[1] = 0LL;
          v79[2] = 0LL;
          v79[5] = 0LL;
          *((_DWORD *)v79 + 12) = 0;
          v79[7] = v15;
          v79[8] = 0LL;
          if ( this )
          {
            *(_QWORD *)&v91.left = this;
            Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>::InternalAddRef((__int64 *)&v91.left);
            v81 = *(_QWORD *)(dwData + 40);
            *(_QWORD *)(dwData + 40) = this;
            if ( v81 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)(v81 + 16) + 16LL))(v81 + 16);
            }
          }
          *(_DWORD *)(dwData + 48) = a4->left;
          Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(dwData + 8), &v86);
          *(_QWORD *)dwData = *((_QWORD *)this + 25);
          v82 = (__int64 *)(dwData + 64);
          if ( *((_DWORD *)this + 57) == 2 )
          {
            Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(v82, (__int64)v85);
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v82);
          }
          if ( !SendMessageCallbackW(
                  WindowW,
                  0x5C1u,
                  dwData,
                  0LL,
                  VirtualDesktopGestureWindow::s_GetTrayBitmapResult,
                  dwData) )
          {
            VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::`scalar deleting destructor'((VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *)dwData);
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x2E9,
                          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                          v83);
            goto LABEL_99;
          }
        }
        *v105 = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
        CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v97);
        CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v101);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v89);
        __1__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__QEAA_XZ((__int64)&v92);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
LABEL_127:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
        LastError = 0;
        goto LABEL_128;
      }
      v60 = 679LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v59,
      v60,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)BackgroundThumbnailFromWallpaperPathAsync);
    goto LABEL_81;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    576LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v9);
LABEL_128:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
  return LastError;
}
