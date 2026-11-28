/*
 * XREFs of ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x180173590
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x180173CC0 (-PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x180058634 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800588CC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ @ 0x180105868 (-_Tidy@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x180172E90 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ @ 0x180174FA0 (-_Tidy@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18017518C (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 **); // rdi
  CompactOverlayPositioner *v13; // rcx
  __int64 (__fastcall *v14)(struct IApplicationView *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  struct IUnknown *v17; // r8
  __int64 *v18; // rdx
  CompactOverlayPositioner *v19; // rcx
  int CompactOverlayWindowPositions; // eax
  __int64 v21; // rdx
  __int64 v23; // [rsp+30h] [rbp-88h] BYREF
  int nNumber[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-78h] BYREF
  __int64 v26; // [rsp+48h] [rbp-70h] BYREF
  int v27; // [rsp+50h] [rbp-68h] BYREF
  __int64 v28[2]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v29[3]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v30[4]; // [rsp+80h] [rbp-38h] BYREF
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
      (void *)v10,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
LABEL_22:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
    return v9;
  }
  v11 = v26;
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v26 + 88LL);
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
      (void *)v16,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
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
  v15 = (*(__int64 (__fastcall **)(__int64 *, int *, int *))(*v25 + 112))(v25, &nNumerator, &v27);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1483LL;
    goto LABEL_10;
  }
  nNumber[0] = MulDiv(nNumber[0], nNumerator, nDenominator);
  nNumber[1] = MulDiv(nNumber[1], nNumerator, nDenominator);
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
  try
  {
    v28[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v28);
    v28[1] = *(_QWORD *)nNumber;
    std::vector<ViewSizePair>::push_back(v29, v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v28);
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
    v17 = (struct IUnknown *)a2;
    v18 = v25;
    v19 = this;
  }
  catch ( ... )
  {
    nNumber[0] = wil::details::in1diag3::Return_CaughtException(
                   retaddr,
                   (void *)0x5D8,
                   (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                   (const char *)v30);
    std::vector<ViewSizePair>::_Tidy(v29);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
    return (unsigned int)nNumber[0];
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)v19,
                                    (__int64)v18,
                                    v17,
                                    (__int64)v30);
  v9 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions >= 0 )
  {
    CompactOverlayWindowPositions = CompactOverlayPositioner::MoveViewsToMonitor((__int64)this, v25, v29, v30, 0, 1);
    v9 = CompactOverlayWindowPositions;
    if ( CompactOverlayWindowPositions >= 0 )
    {
      std::vector<Geometry::CRect>::_Tidy(v30);
      std::vector<ViewSizePair>::_Tidy(v29);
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
    (void *)v21,
    (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)CompactOverlayWindowPositions);
  std::vector<Geometry::CRect>::_Tidy(v30);
  std::vector<ViewSizePair>::_Tidy(v29);
  goto LABEL_21;
}
