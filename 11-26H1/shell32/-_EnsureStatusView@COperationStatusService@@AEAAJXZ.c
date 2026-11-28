/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802649E0
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F7E60 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800AE24C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180112E64 (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z @ 0x180171268 (--$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z.c)
 *     ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1801951C4 (-HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ @ 0x1802449C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ.c)
 *     ?SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z @ 0x180264EE0 (-SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z.c)
 *     ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ @ 0x180264F30 (-_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x1803BE520 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803F42C0 (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1803F9520 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x1803FCF2C (-_RegisterWindowClass@COperationStatusService@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ @ 0x1803FECD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int v2; // esi
  COperationStatusService *v3; // rcx
  HINSTANCE v4; // rcx
  HWND v5; // rbx
  HRESULT v7; // eax
  unsigned __int8 v8; // al
  HWND v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  struct DirectUI::Element *v12; // r9
  struct DirectUI::Element *v13; // r14
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  HWND v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  HWND v23; // rbx
  HWND v24; // rax
  COLORREF CopyEngineBackgroundColor; // r14d
  HBRUSH SolidBrush; // rbx
  HWND HWND; // rax
  void *v28; // rax
  HWND v29; // rax
  unsigned int *v30; // [rsp+20h] [rbp-E0h]
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  struct DirectUI::Element **v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  struct DirectUI::Element *v34; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v36[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  if ( DirectUI::NativeHWNDHost::GetHWND(this) )
  {
    v2 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
    {
      CopyEngineBackgroundColor = GetCopyEngineBackgroundColor();
      SolidBrush = CreateSolidBrush(CopyEngineBackgroundColor);
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      v28 = (void *)SetClassLongPtrW(HWND, -10, (LONG_PTR)SolidBrush);
      if ( v28 )
        DeleteObject(v28);
      v31 = 35LL;
      v32 = &v34;
      LODWORD(v34) = CopyEngineBackgroundColor | 0xFF000000;
      v33 = 4LL;
      v29 = DirectUI::NativeHWNDHost::GetHWND(this);
      SetWindowCompositionAttribute(v29, &v31);
    }
    return (unsigned int)v2;
  }
  v2 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI((char *)this + 120);
  if ( v2 >= 0 )
  {
    v2 = *((_DWORD *)this + 33);
    if ( v2 >= 0 )
    {
      ulCookie[0] = 0LL;
      SHActivateContext(ulCookie);
      COperationStatusService::_RegisterWindowClass(v3);
      v2 = HRLoadString(v4, 0x8183u, v36);
      if ( v2 < 0 )
        goto LABEL_26;
      v2 = DirectUI::NativeHWNDHost::Initialize(
             this,
             L"OperationStatusWindow",
             v36,
             0LL,
             0LL,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0,
             13500416,
             g_hinst,
             3u);
      if ( v2 < 0 )
        goto LABEL_26;
      v5 = DirectUI::NativeHWNDHost::GetHWND(this);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
      {
        v31 = 35LL;
        LODWORD(v34) = GetCopyEngineBackgroundColor() | 0xFF000000;
        v33 = 4LL;
        v32 = &v34;
        SetWindowCompositionAttribute(v5, &v31);
      }
      if ( !v5 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x306C,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)0x80004005LL);
        return 2147500037LL;
      }
      qword_180721C68 = (__int64)v5;
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (COperationStatusService *)((char *)this + 424),
        v5);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        SetDarkModeForWindows::AllowDarkModeForWindow((COperationStatusService *)((char *)this + 392), v5, 1, 3u);
        v7 = SetWindowTheme(v5, L"Explorer", 0LL);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3074,
            (int)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v7);
        COperationStatusService::_UpdateTitleBarTheme(this);
        v8 = ShouldAppsUseDarkMode();
        FlushThemeHandles(v8 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL);
        COperationStatusService::SendThemeChangedMessage(v5);
      }
      v34 = 0LL;
      v9 = DirectUI::NativeHWNDHost::GetHWND(this);
      v2 = OperationTileHost::Create(v9, v10, v11, v12, v30, &v34);
      if ( v2 < 0 )
        goto LABEL_26;
      v13 = v34;
      v2 = DirectUI::Element::AddListener(v34, (COperationStatusService *)((char *)this + 80));
      if ( v2 >= 0 )
      {
        *((_QWORD *)this + 29) = v13;
        DirectUI::NativeHWNDHost::Host(this, v13);
        v13 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl) )
        {
          v14 = (DirectUI::Element *)*((_QWORD *)this + 29);
          v15 = StrToID(L"eltTileArea");
          if ( !DirectUI::Element::FindDescendent(v14, v15) )
            MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        v16 = element_cast<DirectUI::HWNDElement>(*((_QWORD *)this + 29));
        v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
        SendMessageW(v17, 0x31Au, 0LL, 3LL);
        v18 = (DirectUI::Element *)*((_QWORD *)this + 29);
        v19 = StrToID(L"VerticalScrollBar");
        Descendent = DirectUI::Element::FindDescendent(v18, v19);
        v21 = (__int64)Descendent;
        if ( !Descendent )
          goto LABEL_25;
        DirectUI::Element::AddListener(Descendent, (COperationStatusService *)((char *)this + 80));
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
          goto LABEL_25;
        v22 = element_cast<DirectUI::HWNDHost>(v21);
        if ( !v22 )
          goto LABEL_25;
        v23 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 360LL))(v22);
        SetWindowTheme(v23, L"Explorer", 0LL);
        SetDarkModeForWindows::AllowDarkModeForWindow((COperationStatusService *)((char *)this + 392), v23, 1, 3u);
        COperationStatusService::SendThemeChangedMessage(v23);
      }
      if ( v13 )
        DirectUI::Element::Destroy(v13, 0);
LABEL_25:
      v24 = DirectUI::NativeHWNDHost::GetHWND(this);
      WTSRegisterSessionNotification(v24, 0);
LABEL_26:
      if ( ulCookie[0] )
        SHDeactivateContext(ulCookie[0]);
    }
  }
  return (unsigned int)v2;
}
