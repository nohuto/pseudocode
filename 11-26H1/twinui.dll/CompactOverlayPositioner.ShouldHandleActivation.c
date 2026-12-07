/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@@EnterCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEBUtagSIZE@@$$QEAW4CompactOverlayEnterStyle@1@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@1@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?GetSizeHintHeight@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z
 *     ?GetSizeHintWidth@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z
 *     ?GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationViewMode@ViewManagement@UI@5@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
_BOOL8 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  PositionerPropertySetHelpers *v7; // rcx
  enum PositionerPropertySetHelpers::ActivationPropertyFlags *v8; // r9
  __int64 v9; // rcx
  char v11; // bl
  unsigned int lpVtbl; // r14d
  HRESULT (__cdecl *v13)(IUnknown *, const IID *const, void **); // rdi
  int v14; // eax
  bool *v15; // r9
  int v16; // esi
  int TargetViewMode; // eax
  float *v18; // r8
  int SizeHintWidth; // eax
  float *v20; // r8
  int SizeHintHeight; // eax
  enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *v22; // r8
  int CompactOverlaySizeConstraints; // eax
  BOOL v24; // edi
  int DetailsForActivation; // eax
  int v26; // eax
  int v27; // eax
  HRESULT (__cdecl *v28)(IUnknown *, const IID *const, void **); // rbx
  ViewModePreferencesHelpers *v29; // rcx
  __int64 v30; // rcx
  struct IUnknown v31; // [rsp+20h] [rbp-E0h] BYREF
  ViewModePreferencesHelpers *v32; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v36; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v37[42]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v38[42]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v36 = a2;
  v35 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v35) < 0 )
  {
    v9 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return 0LL;
  }
  v11 = 0;
  v34 = 0LL;
  v33 = 0LL;
  lpVtbl = 0;
  LODWORD(v31.lpVtbl) = 0;
  if ( a3 )
  {
    v32 = 0LL;
    v13 = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))**a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v14 = ((__int64 (__fastcall *)(_QWORD, GUID *, ViewModePreferencesHelpers **))v13)(
            a3,
            &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
            &v32);
    v16 = v14;
    if ( v14 >= 0 )
    {
      TargetViewMode = ViewModePreferencesHelpers::GetTargetViewMode(
                         v32,
                         (struct Windows::Foundation::Collections::IPropertySet *)((char *)&v34 + 4),
                         (enum Windows::UI::ViewManagement::ApplicationViewMode *)&v34,
                         v15);
      if ( TargetViewMode < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          187LL,
          (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
          (const char *)(unsigned int)TargetViewMode);
      }
      SizeHintWidth = ViewModePreferencesHelpers::GetSizeHintWidth(
                        v32,
                        (struct Windows::Foundation::Collections::IPropertySet *)&v33,
                        v18);
      if ( SizeHintWidth < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          192LL,
          (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
          (const char *)(unsigned int)SizeHintWidth);
      }
      SizeHintHeight = ViewModePreferencesHelpers::GetSizeHintHeight(
                         v32,
                         (struct Windows::Foundation::Collections::IPropertySet *)((char *)&v33 + 4),
                         v20);
      if ( SizeHintHeight < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          193LL,
          (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
          (const char *)(unsigned int)SizeHintHeight);
      }
      CompactOverlaySizeConstraints = ViewModePreferencesHelpers::GetCompactOverlaySizeConstraints(
                                        v32,
                                        (struct Windows::Foundation::Collections::IPropertySet *)&v31,
                                        v22);
      if ( CompactOverlaySizeConstraints < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          198LL,
          (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
          (const char *)(unsigned int)CompactOverlaySizeConstraints);
      }
      v16 = 0;
      v11 = v34;
      lpVtbl = (unsigned int)v31.lpVtbl;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        183LL,
        (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    if ( v16 < 0 )
    {
      goto LABEL_20;
    }
  }
  if ( !v11 || (v24 = 1, HIDWORD(v34) != 1) )
  {
LABEL_20:
    v24 = 0;
  }
  LODWORD(v31.lpVtbl) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v7, a3, &v31, v8);
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      691LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
  }
  if ( ((__int64)v31.lpVtbl & 0x10) != 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
    return 0LL;
  }
  if ( v24 )
  {
    LODWORD(v34) = (int)*(float *)&v33;
    HIDWORD(v34) = (int)*((float *)&v33 + 1);
    LODWORD(v31.lpVtbl) = 0;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::Start<IApplicationView * &,tagSIZE const &,enum OverlayModeTelemetry::CompactOverlayEnterStyle>(
      v38,
      (__int64 *)&v36,
      &v34,
      (int *)&v31,
      (__int64)v31.lpVtbl);
    v26 = CompactOverlayPositioner::SetViewSizeConstraints((__int64)this - 96, v36, lpVtbl);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        704LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v26);
    }
    if ( *(float *)&v33 > 0.0 && *((float *)&v33 + 1) > 0.0 )
    {
      v27 = (*(__int64 (__fastcall **)(char *, struct IUnknown *, __int64))(*((_QWORD *)this - 1) + 104LL))(
              (char *)this - 8,
              v36,
              v34);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          709LL,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v27);
      }
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v37,
      (__int64)v38,
      0);
    v37[0] = (volatile signed __int32 *)&OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=((__int64)this + 120, (__int64)v37);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v37);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v38);
  }
  else if ( !v11 )
  {
    v32 = 0LL;
    v28 = a2->lpVtbl[11].QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    if ( ((int (__fastcall *)(struct IUnknown *, ViewModePreferencesHelpers **))v28)(a2, &v32) >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(ViewModePreferencesHelpers *))(*(_QWORD *)v32 + 24LL))(v32) == 7;
    }
    v29 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(ViewModePreferencesHelpers *))(*(_QWORD *)v29 + 16LL))(v29);
    }
  }
  v30 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  return v24;
}
