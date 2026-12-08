/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z
 *     ?InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct IApplicationView *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v9)(struct IApplicationView *, struct IImmersiveMonitor **); // rbx
  int ViewSizeConstraints; // eax
  __int64 v11; // rdx
  ULONG (__cdecl *AddRef)(IUnknown *); // rbx
  struct IUnknown *v13; // r8
  struct IImmersiveMonitor *v14; // rdx
  CompactOverlayPositioner *v15; // rcx
  int CompactOverlayWindowPositions; // eax
  __int64 v17; // rdx
  struct IApplicationView *v18; // rdx
  HWND WindowForView; // rax
  struct IImmersiveMonitor *v20; // [rsp+30h] [rbp-98h] BYREF
  __int64 v21; // [rsp+38h] [rbp-90h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-88h] BYREF
  int v23; // [rsp+44h] [rbp-84h] BYREF
  int v24; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v25[3]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v26[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v27[3]; // [rsp+78h] [rbp-50h] BYREF
  __int128 v28; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v23 = 0;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[9].QueryInterface)(a2, &v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1043LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v20 = 0LL;
  if ( !a3 || v23 )
  {
    AddRef = a2->lpVtbl[3].AddRef;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    ViewSizeConstraints = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))AddRef)(a2, &v20);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v11 = 1053LL;
      goto LABEL_10;
    }
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a3 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    ViewSizeConstraints = v9(a3, &v20);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v11 = 1049LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)ViewSizeConstraints);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      return v7;
    }
  }
  v24 = 0;
  v21 = 0LL;
  ViewSizeConstraints = (*(__int64 (__fastcall **)(char *, struct IUnknown *, __int64 *, int *))(*((_QWORD *)this + 13)
                                                                                               + 40LL))(
                          (char *)this + 104,
                          a2,
                          &v21,
                          &v24);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v11 = 1060LL;
    goto LABEL_10;
  }
  if ( !v24 || (int)v21 <= 0 || SHIDWORD(v21) <= 0 )
  {
    v28 = 0LL;
    ViewSizeConstraints = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)v20 + 72LL))(
                            v20,
                            &v28);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v11 = 1065LL;
      goto LABEL_10;
    }
    LODWORD(v21) = (DWORD2(v28) - (int)v28) / 4;
    HIDWORD(v21) = (HIDWORD(v28) - DWORD1(v28)) / 4;
  }
  v22 = 0;
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          this,
                          a2,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v22);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v11 = 1070LL;
    goto LABEL_10;
  }
  ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(this, v20, (int *)&v21, v22);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v11 = 1071LL;
    goto LABEL_10;
  }
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v25);
  try
  {
    v26[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v26);
    v26[1] = v21;
    std::vector<ViewSizePair>::push_back(v25, v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v26);
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v27);
    v13 = a2;
    v14 = v20;
    v15 = this;
  }
  catch ( ... )
  {
    v22 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x437,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)v27);
    std::vector<ViewSizePair>::_Tidy((__int64)v25);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    return v22;
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)v15,
                                    (__int64)v14,
                                    v13,
                                    v27);
  v7 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    v17 = 1082LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
    std::vector<Geometry::CRect>::_Tidy((__int64)v27);
    std::vector<ViewSizePair>::_Tidy((__int64)v25);
    goto LABEL_31;
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::MoveViewsToMonitor((__int64)this, v20, v25, v27, 1, 0);
  v7 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    v17 = 1083LL;
    goto LABEL_30;
  }
  CompactOverlayWindowPositions = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[18].QueryInterface)(
                                    a2,
                                    0LL);
  v7 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    v17 = 1086LL;
    goto LABEL_30;
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                          (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                          v18);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(this, (struct IApplicationView *)a2, WindowForView);
  std::vector<Geometry::CRect>::_Tidy((__int64)v27);
  std::vector<ViewSizePair>::_Tidy((__int64)v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return 0LL;
}
