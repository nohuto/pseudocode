/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ
 *     ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 *     ?GetCopyEngineBackgroundColor@@YAKXZ
 *     ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SHActivateContext
 *     SHDeactivateContext
 */

__int64 __fastcall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int v2; // esi
  COperationStatusService *v3; // rcx
  HINSTANCE v4; // rcx
  HWND v5; // rbx
  HRESULT v7; // eax
  __int64 v8; // rcx
  unsigned __int8 v9; // al
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  struct DirectUI::Element *v13; // r9
  struct DirectUI::Element *v14; // r14
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  HWND v18; // rax
  __int64 v19; // rbx
  unsigned __int16 v20; // ax
  __int64 Descendent; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  HWND v24; // rbx
  HWND v25; // rax
  COLORREF CopyEngineBackgroundColor; // r14d
  HBRUSH SolidBrush; // rbx
  HWND HWND; // rax
  void *v29; // rax
  __int64 v30; // rax
  unsigned int *v31; // [rsp+20h] [rbp-E0h]
  struct DirectUI::Element **v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  struct DirectUI::Element **v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  struct DirectUI::Element *v42; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v44[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  if ( DirectUI::NativeHWNDHost::GetHWND((__int64)this) )
  {
    v2 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
    {
      CopyEngineBackgroundColor = GetCopyEngineBackgroundColor();
      SolidBrush = CreateSolidBrush(CopyEngineBackgroundColor);
      HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
      v29 = (void *)SetClassLongPtrW(HWND, -10, (LONG_PTR)SolidBrush);
      if ( v29 )
      {
        DeleteObject(v29);
      }
      v39 = 35LL;
      v40 = &v42;
      LODWORD(v42) = CopyEngineBackgroundColor | 0xFF000000;
      v41 = 4LL;
      v30 = DirectUI::NativeHWNDHost::GetHWND((__int64)this);
      SetWindowCompositionAttribute(v30, (__int64)&v39);
    }
    return (unsigned int)v2;
  }
  v2 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI((unsigned int *)this + 30);
  if ( v2 >= 0 )
  {
    v2 = *((_DWORD *)this + 33);
    if ( v2 >= 0 )
    {
      ulCookie[0] = 0LL;
      SHActivateContext(ulCookie);
      COperationStatusService::_RegisterWindowClass(v3);
      v2 = HRLoadString(v4, 0x8183u, v44);
      if ( v2 < 0 )
      {
        goto LABEL_26;
      }
      LODWORD(v38) = 3;
      LODWORD(v37) = 13500416;
      LODWORD(v36) = 0;
      LODWORD(v35) = 0x80000000;
      LODWORD(v34) = 0x80000000;
      LODWORD(v33) = 0x80000000;
      LODWORD(v32) = 0x80000000;
      v2 = DirectUI::NativeHWNDHost::Initialize(
             (__int64)this,
             (__int64)L"OperationStatusWindow",
             (__int64)v44,
             0LL,
             0LL,
             (__int64)v32,
             v33,
             v34,
             v35,
             v36,
             v37,
             (__int64)g_hinst,
             v38);
      if ( v2 < 0 )
      {
        goto LABEL_26;
      }
      v5 = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
      {
        v39 = 35LL;
        LODWORD(v42) = GetCopyEngineBackgroundColor() | 0xFF000000;
        v41 = 4LL;
        v40 = &v42;
        SetWindowCompositionAttribute((__int64)v5, (__int64)&v39);
      }
      if ( !v5 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          12396LL,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)0x80004005LL);
        return 2147500037LL;
      }
      qword_180721C68 = (__int64)v5;
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (COperationStatusService *)((char *)this + 424),
        v5);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        SetDarkModeForWindows::AllowDarkModeForWindow(
          (COperationStatusService *)((char *)this + 392),
          (__int64)v5,
          1,
          3u);
        v7 = SetWindowTheme(v5, L"Explorer", 0LL);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            12404LL,
            (__int64)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v7);
        }
        COperationStatusService::_UpdateTitleBarTheme(this);
        v9 = ShouldAppsUseDarkMode(v8);
        FlushThemeHandles(v9 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL);
        COperationStatusService::SendThemeChangedMessage(v5);
      }
      v42 = 0LL;
      v10 = DirectUI::NativeHWNDHost::GetHWND((__int64)this);
      v2 = OperationTileHost::Create(v10, v11, v12, v13, v31, &v42);
      if ( v2 < 0 )
      {
        goto LABEL_26;
      }
      v14 = v42;
      v2 = DirectUI::Element::AddListener((__int64)v42, (__int64)this + 80);
      if ( v2 >= 0 )
      {
        *((_QWORD *)this + 29) = v14;
        DirectUI::NativeHWNDHost::Host((__int64)this, (__int64)v14);
        v14 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl) )
        {
          v15 = *((_QWORD *)this + 29);
          v16 = StrToID((__int64)L"eltTileArea");
          if ( !DirectUI::Element::FindDescendent(v15, v16) )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs();
          }
        }
        v17 = element_cast<DirectUI::HWNDElement>(*((_QWORD *)this + 29));
        v18 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 360LL))(v17);
        SendMessageW(v18, 0x31Au, 0LL, 3LL);
        v19 = *((_QWORD *)this + 29);
        v20 = StrToID((__int64)L"VerticalScrollBar");
        Descendent = DirectUI::Element::FindDescendent(v19, v20);
        v22 = Descendent;
        if ( !Descendent )
        {
          goto LABEL_25;
        }
        DirectUI::Element::AddListener(Descendent, (__int64)this + 80);
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
        {
          goto LABEL_25;
        }
        v23 = element_cast<DirectUI::HWNDHost>(v22);
        if ( !v23 )
        {
          goto LABEL_25;
        }
        v24 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 360LL))(v23);
        SetWindowTheme(v24, L"Explorer", 0LL);
        SetDarkModeForWindows::AllowDarkModeForWindow(
          (COperationStatusService *)((char *)this + 392),
          (__int64)v24,
          1,
          3u);
        COperationStatusService::SendThemeChangedMessage(v24);
      }
      if ( v14 )
      {
        DirectUI::Element::Destroy((__int64)v14, 0LL);
      }
LABEL_25:
      v25 = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
      WTSRegisterSessionNotification(v25, 0);
LABEL_26:
      if ( ulCookie[0] )
      {
        SHDeactivateContext(ulCookie[0]);
      }
    }
  }
  return (unsigned int)v2;
}
