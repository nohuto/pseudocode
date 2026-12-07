/*
 * XREFs of ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CompactOverlayPositioner::MoveViewToDisplayRegion(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        unsigned int a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  int SizeFromView; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, struct IImmersiveMonitor **); // rdi
  CompactOverlayPositioner *v13; // rcx
  __int64 (__fastcall *v14)(struct IApplicationView *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  struct IUnknown *v17; // r8
  struct IImmersiveMonitor *v18; // rdx
  CompactOverlayPositioner *v19; // rcx
  int CompactOverlayWindowPositions; // eax
  __int64 v21; // rdx
  __int64 v23; // [rsp+30h] [rbp-88h] BYREF
  int nNumber[2]; // [rsp+38h] [rbp-80h] BYREF
  struct IImmersiveMonitor *v25; // [rsp+40h] [rbp-78h] BYREF
  __int64 v26; // [rsp+48h] [rbp-70h] BYREF
  int v27; // [rsp+50h] [rbp-68h] BYREF
  __int64 v28[2]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v29[3]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v30[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  int nDenominator; // [rsp+C0h] [rbp+8h] BYREF
  int nNumerator; // [rsp+D8h] [rbp+20h] BYREF

  v26 = 0LL;
  v25 = 0LL;
  v6 = (__int64 *)*((_QWORD *)this + 69);
  v7 = *v6;
  v26 = 0LL;
  SizeFromView = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v7 + 32))(v6, 1LL, &v26);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v10 = 1468LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
LABEL_22:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
    return v9;
  }
  v11 = v26;
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IImmersiveMonitor **))(*(_QWORD *)v26 + 88LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  SizeFromView = v12(v11, a3, &v25);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v10 = 1469LL;
    goto LABEL_5;
  }
  *(_QWORD *)nNumber = 0LL;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(v13, a2, (struct tagSIZE *)nNumber);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v10 = 1473LL;
    goto LABEL_5;
  }
  v23 = 0LL;
  v14 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  v15 = v14(a2, &v23);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1480LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v15);
LABEL_21:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    goto LABEL_22;
  }
  nDenominator = 0;
  nNumerator = 0;
  v27 = 0;
  v15 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v23 + 112LL))(v23, &nDenominator, &v27);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1482LL;
    goto LABEL_10;
  }
  v15 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, int *))(*(_QWORD *)v25 + 112LL))(
          v25,
          &nNumerator,
          &v27);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1483LL;
    goto LABEL_10;
  }
  nNumber[0] = MulDiv(nNumber[0], nNumerator, nDenominator);
  nNumber[1] = MulDiv(nNumber[1], nNumerator, nDenominator);
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v29);
  try
  {
    v28[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v28);
    v28[1] = *(_QWORD *)nNumber;
    std::vector<ViewSizePair>::push_back(v29, v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v28);
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v30);
    v17 = (struct IUnknown *)a2;
    v18 = v25;
    v19 = this;
  }
  catch ( ... )
  {
    nNumber[0] = wil::details::in1diag3::Return_CaughtException(
                   retaddr,
                   (void *)0x5D8,
                   (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                   (const char *)v30);
    std::vector<ViewSizePair>::_Tidy((__int64)v29);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
    return (unsigned int)nNumber[0];
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)v19,
                                    (__int64)v18,
                                    v17,
                                    v30);
  v9 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions >= 0 )
  {
    CompactOverlayWindowPositions = CompactOverlayPositioner::MoveViewsToMonitor((__int64)this, v25, v29, v30, 0, 1);
    v9 = CompactOverlayWindowPositions;
    if ( CompactOverlayWindowPositions >= 0 )
    {
      std::vector<Geometry::CRect>::_Tidy((__int64)v30);
      std::vector<ViewSizePair>::_Tidy((__int64)v29);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
      return 0LL;
    }
    v21 = 1500LL;
  }
  else
  {
    v21 = 1499LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)CompactOverlayWindowPositions);
  std::vector<Geometry::CRect>::_Tidy((__int64)v30);
  std::vector<ViewSizePair>::_Tidy((__int64)v29);
  goto LABEL_21;
}
