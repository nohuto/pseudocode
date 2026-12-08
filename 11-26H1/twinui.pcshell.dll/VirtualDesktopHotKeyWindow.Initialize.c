/*
 * XREFs of ?Initialize@VirtualDesktopHotKeyWindow@@QEAAJXZ
 * Callers:
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCurrentDesktopRemote@VirtualDesktopGestureWindow@@IEAAJPEAH@Z
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAU2@@Z
 *     ?RegisterWindow@VirtualDesktopGestureWindow@@IEAAJPEBG0@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall VirtualDesktopHotKeyWindow::Initialize(VirtualDesktopHotKeyWindow *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, char *); // rbx
  char *v7; // rsi
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64 *); // rbx
  DWORD SysColor; // eax
  int v12; // eax
  __int64 v13; // rdx
  void *v14; // r8
  __int64 v15; // rdx
  __int64 *v16; // rcx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, _QWORD, __int64, GUID *, char *); // rbx
  int BackgroundThumbnail; // eax
  __int64 *v20; // rbx
  __int64 *v21; // r12
  int v22; // eax
  void *v23; // r8
  __int64 v24; // rdx
  int v25; // eax
  int v26; // esi
  __int64 *v27; // rcx
  int v28; // eax
  void *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // eax
  int v33; // edi
  __int64 v34; // rcx
  __int64 *v35; // rcx
  __int64 v36; // rdi
  __int64 (__fastcall *v37)(__int64, _QWORD, _QWORD, __int128 *, int *); // rbx
  int v38; // eax
  __int64 v39; // rdx
  void *v40; // r8
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rcx
  __int64 *v44; // rcx
  int IsCurrentDesktopRemote; // eax
  __int64 v46; // rdx
  HMONITOR v47; // rdx
  HWND TrayWindowForMonitor; // r12
  __int64 v49; // rbx
  __int64 v50; // rsi
  __int64 (__fastcall *v51)(__int64, __int64, HWND, _QWORD, _QWORD, __int128 *, GUID *, __int64 *); // rdi
  int v52; // eax
  __int64 v53; // rdx
  void *v54; // r8
  __int64 v55; // rdx
  int v56; // eax
  int v57; // edi
  __int64 v58; // rcx
  __int64 *v59; // rcx
  int v60; // eax
  __int64 v61; // [rsp+58h] [rbp-79h] BYREF
  __int64 v62; // [rsp+60h] [rbp-71h] BYREF
  int v63[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v64; // [rsp+70h] [rbp-61h] BYREF
  __int64 v65; // [rsp+78h] [rbp-59h] BYREF
  __int64 v66; // [rsp+80h] [rbp-51h] BYREF
  int v67; // [rsp+88h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v68; // [rsp+90h] [rbp-41h] BYREF
  VirtualDesktopHotKeyWindow *v69; // [rsp+A0h] [rbp-31h]
  char v70; // [rsp+A8h] [rbp-29h]
  tagRECT Rect; // [rsp+B0h] [rbp-21h] BYREF
  __int128 v72; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v73; // [rsp+D8h] [rbp+7h]
  __int64 v74; // [rsp+E0h] [rbp+Fh]
  __int64 v75; // [rsp+E8h] [rbp+17h] BYREF
  int v76; // [rsp+F0h] [rbp+1Fh]
  int v77; // [rsp+F4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v2 = VirtualDesktopGestureWindow::RegisterWindow(
         this,
         L"VirtualDesktopHotkeySwitcher",
         L"Virtual desktop hotkey switching preview");
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      50LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v69 = this;
  v70 = 1;
  v62 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v62);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v68, &v62, (__int64)&GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
  v5 = *((_QWORD *)this + 5);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v5 + 56LL);
  v7 = (char *)this + 56;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v8 = v6(v5, *((_QWORD *)this + 1), 1LL, (char *)this + 56);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
      (const char *)(unsigned int)v8);
LABEL_15:
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v68);
    DestroyWindow(*((HWND *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
    return v3;
  }
  v75 = 0LL;
  v76 = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
  v77 = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
  v64 = 0LL;
  v9 = *(_QWORD *)v7;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64 *))(**(_QWORD **)v7 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
  LODWORD(v62) = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
  HIDWORD(v62) = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
  SysColor = GetSysColor(1);
  v12 = v10(v9, *((_QWORD *)this + 20), SysColor, v62, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v64);
  v3 = v12;
  if ( v12 < 0 )
  {
    v13 = 64LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
      (const char *)(unsigned int)v12);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
    goto LABEL_15;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v64 + 24LL))(v64, &v75, 0LL, 0LL);
  v3 = v12;
  if ( v12 < 0 )
  {
    v13 = 65LL;
    goto LABEL_13;
  }
  v15 = *((_QWORD *)this + 17);
  if ( v15 == *((_QWORD *)this + 19) )
  {
    v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
            (__int64)this + 128,
            v15 + 1,
            v14);
    v3 = v12;
    if ( v12 < 0 )
    {
      v13 = 66LL;
      goto LABEL_13;
    }
  }
  v16 = (__int64 *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
  if ( v16 )
  {
    *v16 = v64;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v16);
  }
  v17 = *((_QWORD *)this + 7);
  v18 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v17 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  v62 = 0x100000001LL;
  v12 = v18(v17, 0LL, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, (char *)this + 160);
  v3 = v12;
  if ( v12 < 0 )
  {
    v13 = 67LL;
    goto LABEL_13;
  }
  v61 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    v72 = 0uLL;
    v73 = 0LL;
    v74 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail((LPARAM)this, 0LL, (LPARAM)&v72, &v61);
    v3 = BackgroundThumbnail;
    if ( BackgroundThumbnail < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        73LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)BackgroundThumbnail);
LABEL_35:
      CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAll((__int64)&v72);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      goto LABEL_14;
    }
    v20 = (__int64 *)v72;
    v21 = (__int64 *)(v72 + 8LL * *((_QWORD *)&v72 + 1));
    if ( (__int64 *)v72 != v21 )
    {
      while ( 1 )
      {
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v20 + 168LL))(*v20);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            77LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
            (const char *)(unsigned int)v22);
        }
        v24 = *((_QWORD *)this + 17);
        if ( v24 == *((_QWORD *)this + 19) )
        {
          v25 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 128,
                  v24 + 1,
                  v23);
          v26 = v25;
          if ( v25 < 0 )
          {
            break;
          }
        }
        v27 = (__int64 *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
        if ( v27 )
        {
          *v27 = *v20;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v27);
        }
        if ( ++v20 == v21 )
        {
          goto LABEL_31;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        78LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)v25);
      v3 = v26;
      goto LABEL_35;
    }
LABEL_31:
    CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAll((__int64)&v72);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    v28 = VirtualDesktopGestureWindow::MakeBackgroundThumbnail((LPARAM)this, 0LL, (LPARAM)this + 128, &v61);
    v3 = v28;
    if ( v28 < 0 )
    {
      v30 = 83LL;
      goto LABEL_38;
    }
  }
  v28 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v61 + 24LL))(v61, &v75, 0LL, 0LL);
  v3 = v28;
  if ( v28 < 0 )
  {
    v30 = 85LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
      (const char *)(unsigned int)v28);
    goto LABEL_63;
  }
  v31 = *((_QWORD *)this + 17);
  if ( v31 == *((_QWORD *)this + 19) )
  {
    v32 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
            (__int64)this + 128,
            v31 + 1,
            v29);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)v32);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      v3 = v33;
      goto LABEL_14;
    }
  }
  v34 = *((_QWORD *)this + 17) + 1LL;
  *((_QWORD *)this + 17) = v34;
  v35 = (__int64 *)(*((_QWORD *)this + 16) - 8LL + 8 * v34);
  if ( v35 )
  {
    *v35 = v61;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v35);
  }
  *(_QWORD *)v63 = 0LL;
  v36 = *((_QWORD *)this + 7);
  v37 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, int *))(*(_QWORD *)v36 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
  v72 = *(_OWORD *)((char *)this + 184);
  v38 = v37(v36, *((_QWORD *)this + 20), 0LL, &v72, v63);
  v3 = v38;
  if ( v38 < 0 )
  {
    v39 = 89LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v39,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
      (const char *)(unsigned int)v38);
LABEL_62:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
    goto LABEL_63;
  }
  v38 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(**(_QWORD **)v63 + 24LL))(
          *(_QWORD *)v63,
          &v75,
          0LL,
          0LL);
  v3 = v38;
  if ( v38 < 0 )
  {
    v39 = 90LL;
    goto LABEL_47;
  }
  v41 = *((_QWORD *)this + 17);
  if ( v41 == *((_QWORD *)this + 19) )
  {
    v42 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
            (__int64)this + 128,
            v41 + 1,
            v40);
    v33 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        91LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)v42);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
      goto LABEL_42;
    }
  }
  v43 = *((_QWORD *)this + 17) + 1LL;
  *((_QWORD *)this + 17) = v43;
  v44 = (__int64 *)(*((_QWORD *)this + 16) - 8LL + 8 * v43);
  if ( v44 )
  {
    *v44 = *(_QWORD *)v63;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v44);
  }
  v66 = 0LL;
  IsCurrentDesktopRemote = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(
                             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v63,
                             &v66);
  v3 = IsCurrentDesktopRemote;
  if ( IsCurrentDesktopRemote < 0 )
  {
    v46 = 94LL;
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v46,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
      (const char *)(unsigned int)IsCurrentDesktopRemote);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    goto LABEL_62;
  }
  IsCurrentDesktopRemote = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v66 + 24LL))(
                             v66,
                             0LL,
                             0LL,
                             0LL,
                             0);
  v3 = IsCurrentDesktopRemote;
  if ( IsCurrentDesktopRemote < 0 )
  {
    v46 = 95LL;
    goto LABEL_61;
  }
  v67 = 0;
  IsCurrentDesktopRemote = VirtualDesktopGestureWindow::IsCurrentDesktopRemote(this, &v67);
  v3 = IsCurrentDesktopRemote;
  if ( IsCurrentDesktopRemote < 0 )
  {
    v46 = 99LL;
    goto LABEL_61;
  }
  if ( !v67 )
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*((TaskbarHelpers **)this + 25), v47);
    if ( TrayWindowForMonitor )
    {
      v49 = 0LL;
      v62 = 0LL;
      if ( !*((_BYTE *)this + 222) )
      {
        Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=(&v62, (__int64 *)this + 20);
        v49 = v62;
      }
      Rect = 0LL;
      GetWindowRect(TrayWindowForMonitor, &Rect);
      MapWindowPoints(0LL, *((HWND *)this + 1), (LPPOINT)&Rect, 2u);
      *(_QWORD *)&v72 = 0LL;
      DWORD2(v72) = Rect.right - Rect.left;
      HIDWORD(v72) = Rect.bottom - Rect.top;
      v65 = 0LL;
      v50 = *((_QWORD *)this + 7);
      v51 = *(__int64 (__fastcall **)(__int64, __int64, HWND, _QWORD, _QWORD, __int128 *, GUID *, __int64 *))(*(_QWORD *)v50 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
      v52 = v51(v50, v49, TrayWindowForMonitor, 0LL, 0LL, &v72, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v65);
      v3 = v52;
      if ( v52 < 0 )
      {
        v53 = 125LL;
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v53,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
          (const char *)(unsigned int)v52);
LABEL_76:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
        DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v68);
        DestroyWindow(*((HWND *)this + 1));
        *((_QWORD *)this + 1) = 0LL;
        return v3;
      }
      v52 = (*(__int64 (__fastcall **)(__int64, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v65 + 24LL))(
              v65,
              &Rect,
              0LL,
              0LL);
      v3 = v52;
      if ( v52 < 0 )
      {
        v53 = 126LL;
        goto LABEL_72;
      }
      v55 = *((_QWORD *)this + 17);
      if ( v55 == *((_QWORD *)this + 19) )
      {
        v56 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                (__int64)this + 128,
                v55 + 1,
                v54);
        v57 = v56;
        if ( v56 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            127LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
            (const char *)(unsigned int)v56);
          v3 = v57;
          goto LABEL_76;
        }
      }
      v58 = *((_QWORD *)this + 17) + 1LL;
      *((_QWORD *)this + 17) = v58;
      v59 = (__int64 *)(*((_QWORD *)this + 16) - 8LL + 8 * v58);
      if ( v59 )
      {
        *v59 = v65;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v59);
      }
      if ( !*((_BYTE *)this + 222) )
      {
        v60 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v65 + 168LL))(v65);
        if ( v60 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            134LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
            (const char *)(unsigned int)v60);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v68);
  return 0LL;
}
