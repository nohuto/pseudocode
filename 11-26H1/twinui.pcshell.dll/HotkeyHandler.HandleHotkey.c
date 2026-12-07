/*
 * XREFs of ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBUIntendedHotKeySnapInfo@HotkeyHandler@@@?$vector@UIntendedHotKeySnapInfo@HotkeyHandler@@V?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@AEAAPEAUIntendedHotKeySnapInfo@HotkeyHandler@@QEAU23@AEBU23@@Z
 *     ??$HotkeyPressed@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z
 *     ??$StartEndWindowStates@II@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI0@Z
 *     ??$TraversedMonitors@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@AEBU01@@Z
 *     ??1IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@XZ
 *     ??1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?_ResetState@HotkeyHandler@@AEAAXXZ
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z
 *     ?DetermineCurrentSnapState@HotkeyHandler@@AEBA?AW4SnapAction@1@PEAUISnappedWindow@@@Z
 *     ?DetermineNewSnapState@HotkeyHandler@@AEBA?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@IPEAUIImmersiveMonitor@@PEAUISnappedWindow@@@Z
 *     ?DetermineRectForSnapAction@HotkeyHandler@@AEBA?AUCRect@Geometry@@PEAUISnappedWindow@@PEAUIImmersiveMonitor@@W4SnapAction@1@AEBU23@I@Z
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?IsMaximizedView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsWindowVerticallySnapped@HotkeyHandler@@AEBA_NPEAUHWND__@@@Z
 *     ?RaiseUiaNotificationForMonitorMove@HotkeyHandler@@AEAAXPEAUHWND__@@IUIntendedHotKeySnapInfo@1@@Z
 *     ?RaiseUiaNotificationForWindowArrangement@HotkeyHandler@@AEAAXPEAUHWND__@@I@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z
 *     ?SnappingModeForAction@HotkeyHandler@@AEAA?AW4WINDOW_SNAPPING_MODE@@W4SnapAction@1@@Z
 *     ?StartActivity@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXXZ
 *     ?StartActivity@WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ
 *     ?TransferToMember@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ
 *     ?WindowArrangementHotkeyIgnoredForDeviceLockdown@CSnapComponentTelemetry@@SAXXZ
 *     ?WindowArrangementHotkeyIgnoredForTabletMode@CSnapComponentTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall HotkeyHandler::HandleHotkey(__int64 a1, int a2, int a3, int a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, struct IImmersiveMonitor **); // rbx
  int v14; // eax
  const struct _GUID *v15; // r8
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r8
  void *v19; // rbx
  DWORD v20; // edx
  HWND v21; // rbx
  __int64 (__fastcall ****v22)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  struct IApplicationView *v23; // rdx
  bool IsSnappedWindow; // di
  __int64 (__fastcall ****v25)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  struct IApplicationView *v26; // rdx
  char IsMaximizedView; // si
  bool IsWindowVerticallySnapped; // r12
  HotkeyHandler::IntendedHotKeySnapInfo *v29; // rax
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  int Instance; // eax
  struct wil::details::IFailureCallback *v33; // rax
  unsigned int v34; // ebx
  HWND v35; // r13
  char v36; // si
  __int64 v37; // rcx
  char v38; // di
  int v39; // r12d
  __int64 v40; // r8
  SnapLayoutHelpers *v41; // rcx
  __int64 v42; // r8
  BOOL v43; // esi
  __int64 v44; // rdi
  __int64 (__fastcall *v45)(__int64, BOOL, _QWORD, ApplicationViewHelpers **); // rbx
  _QWORD *v46; // rax
  int v47; // eax
  int v48; // ebx
  int v49; // edi
  int v50; // ebx
  int v51; // eax
  __int64 v52; // r8
  __int64 v53; // r8
  unsigned int v54; // r8d
  __int64 v55; // rdi
  int (__fastcall *v56)(__int64, HWND, ApplicationViewHelpers **); // rbx
  struct IApplicationView *v57; // rdx
  struct IImmersiveApplication *ApplicationFromView; // rbx
  int v59; // eax
  int v60; // eax
  __int64 v61; // r8
  int v62; // eax
  unsigned int v63; // edi
  int v64; // eax
  __int64 v65; // r8
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // r8
  struct wil::details::IFailureCallback *v69; // rax
  DWORD v70; // edx
  __int64 v71; // [rsp+20h] [rbp-E0h]
  char v72; // [rsp+40h] [rbp-C0h]
  int v73; // [rsp+44h] [rbp-BCh] BYREF
  void *v74; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v75; // [rsp+50h] [rbp-B0h] BYREF
  ApplicationViewHelpers *v76; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveMonitor *v77; // [rsp+60h] [rbp-A0h] BYREF
  char v78; // [rsp+68h] [rbp-98h]
  char v79; // [rsp+69h] [rbp-97h]
  void *ppvOut; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  int v82; // [rsp+80h] [rbp-80h] BYREF
  struct IImmersiveApplication *v83; // [rsp+88h] [rbp-78h] BYREF
  int pvParam; // [rsp+90h] [rbp-70h] BYREF
  __int64 v85; // [rsp+98h] [rbp-68h]
  char v86; // [rsp+A0h] [rbp-60h]
  _BYTE v87[56]; // [rsp+A8h] [rbp-58h] BYREF
  void *v88; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v89; // [rsp+E8h] [rbp-18h]
  _BYTE v90[24]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v91; // [rsp+110h] [rbp+10h] BYREF
  __int128 v92; // [rsp+118h] [rbp+18h] BYREF
  __int128 v93; // [rsp+128h] [rbp+28h] BYREF
  volatile signed __int32 *v94[42]; // [rsp+140h] [rbp+40h] BYREF
  volatile signed __int32 *v95[42]; // [rsp+290h] [rbp+190h] BYREF
  volatile signed __int32 *v96[42]; // [rsp+3E0h] [rbp+2E0h] BYREF
  volatile signed __int32 *v97[42]; // [rsp+530h] [rbp+430h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6C8h] [rbp+5C8h]

  v73 = a3;
  if ( (unsigned int)IsGamingFullScreenExperienceActive(a1) )
  {
    return 0LL;
  }
  v82 = 0;
  v8 = *(_QWORD *)(a1 + 72);
  if ( !v8 )
  {
    goto LABEL_118;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v82);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      344LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( v82 != 1 )
  {
LABEL_118:
    if ( *(_BYTE *)(a1 + 424) )
    {
      CSnapComponentTelemetry::WindowArrangementHotkeyIgnoredForDeviceLockdown(v8);
      return 0LL;
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v95,
      (__int64)"WindowArrangementHotkeyProcessing");
    v95[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::`vftable';
    CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::StartActivity((CSnapComponentTelemetry::WindowArrangementHotkeyProcessing *)v95);
    v85 = a1;
    v86 = 1;
    v77 = 0LL;
    v12 = *(_QWORD *)(a1 + 40);
    v13 = *(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v12 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
    v14 = v13(v12, &v77);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        366LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
LABEL_115:
      CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::~WindowArrangementHotkeyProcessing(v95);
      return v10;
    }
    v74 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
    v16 = CSnappedWindow::s_CreateInstance(v77, *(struct IApplicationView **)(a1 + 40), v15, &v74);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        369LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      goto LABEL_115;
    }
    v88 = 0LL;
    v89 = 0LL;
    memset(v90, 0, sizeof(v90));
    v91 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
      1u,
      v17);
    v19 = v74;
    if ( v74 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v74 + 8LL))(v74);
      v76 = 0LL;
      v88 = v19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
    }
    if ( !a2 && a3 == 8 || a4 == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
        1u,
        v18);
      if ( a4 != 2 )
      {
        goto LABEL_37;
      }
      if ( *(_BYTE *)(a1 + 80) )
      {
        goto LABEL_38;
      }
      v21 = (HWND)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v74 + 80LL))(v74);
      v22 = (__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(*(__int64 (__fastcall **)(void *, ApplicationViewHelpers **))(*(_QWORD *)v74 + 112LL))(
                                                                                      v74,
                                                                                      &v76);
      IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(*v22, v23);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v76);
      v25 = (__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(*(__int64 (__fastcall **)(void *, ApplicationViewHelpers **))(*(_QWORD *)v74 + 112LL))(
                                                                                      v74,
                                                                                      &v76);
      IsMaximizedView = ApplicationViewHelpers::IsMaximizedView(*v25, v26);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v76);
      IsWindowVerticallySnapped = HotkeyHandler::IsWindowVerticallySnapped((HotkeyHandler *)a1, v21);
      v73 = 0;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48), &v73) < 0
        || (unsigned int)v73 <= 1 )
      {
        if ( IsWindowVerticallySnapped )
        {
          v31 = 15019;
        }
        else if ( IsSnappedWindow || (v31 = 15002, IsMaximizedView) )
        {
          v31 = 15025;
        }
        HotkeyHandler::RaiseUiaNotificationForWindowArrangement((HotkeyHandler *)a1, v21, v31);
      }
      else
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v91, &v77);
        *(_DWORD *)&v90[4] = 1;
        if ( IsWindowVerticallySnapped )
        {
          v29 = HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
                  (HotkeyHandler::IntendedHotKeySnapInfo *)v87,
                  (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
          v30 = 15048;
        }
        else if ( IsMaximizedView )
        {
          v29 = HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
                  (HotkeyHandler::IntendedHotKeySnapInfo *)v87,
                  (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
          v30 = 15032;
        }
        else
        {
          if ( IsSnappedWindow )
          {
            goto LABEL_37;
          }
          v29 = HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
                  (HotkeyHandler::IntendedHotKeySnapInfo *)v87,
                  (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
          v30 = 15033;
        }
        HotkeyHandler::RaiseUiaNotificationForMonitorMove(a1, (__int64)v21, v30, (__int64)v29);
      }
LABEL_37:
      if ( !*(_BYTE *)(a1 + 80) )
      {
LABEL_39:
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v95,
          v20);
        HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
        v10 = 0;
        goto LABEL_115;
      }
LABEL_38:
      HotkeyHandler::_OnHotkeyModeEnd(a1, (__int64)v74, a4);
      goto LABEL_39;
    }
    if ( !*(_BYTE *)(a1 + 80) )
    {
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v96,
        (__int64)"WindowArrangementHotkeyMode");
      v96[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartActivity((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v96);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
      Instance = CSnappedWindowModel_CreateInstance(
                   *(_QWORD *)(a1 + 40),
                   *(_QWORD *)(a1 + 56),
                   *(_QWORD *)(a1 + 48),
                   1,
                   v71,
                   (CSnappedWindowModel *)(a1 + 32));
      if ( Instance < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          467LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)Instance);
      }
      *(_BYTE *)(a1 + 80) = 1;
      v33 = CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToMember(
              (__int64)v96,
              (struct wil::details::IFailureCallback *)v97);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::operator=((_QWORD *)(a1 + 88), (__int64)v33);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v97);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v96);
    }
    CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToCurrentThread(
      a1 + 88,
      (struct wil::details::IFailureCallback *)v94);
    switch ( a2 )
    {
      case '%':
        v34 = 0;
        break;
      case '\'':
        v34 = 1;
        break;
      case '&':
        v34 = 2;
        break;
      case '(':
        v34 = 3;
        break;
      default:
        v10 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          475LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)0x80070057LL);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v94);
        HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
        HotkeyHandler::_ResetState((HotkeyHandler *)a1);
        goto LABEL_115;
    }
    v75 = v34;
    CSnapComponentTelemetry::WindowArrangementHotkeyMode::HotkeyPressed<unsigned int>((__int64)v94, (int *)&v75);
    v35 = (HWND)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v74 + 80LL))(v74);
    if ( !v35 )
    {
      v10 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        479LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)0x8007139FLL);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v94);
      HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      goto LABEL_115;
    }
    v79 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v74 + 32LL))(v74);
    v36 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v74 + 40LL))(v74);
    v78 = v36;
    v38 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v74 + 24LL))(v74);
    v72 = v38;
    pvParam = 0;
    if ( v38 && SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
    {
      v37 = (unsigned int)-pvParam;
      v72 = pvParam != 0 ? v38 : 0;
    }
    v39 = HotkeyHandler::DetermineCurrentSnapState(v37, (__int64)v74);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
      1u,
      v40);
    *(_OWORD *)&v90[8] = *(_OWORD *)(*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)v74 + 48LL))(v74, &v93);
    if ( !v39 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v74 + 96LL))(v74) )
      {
        v39 = 17;
      }
      else
      {
        v39 = ((*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v74 + 104LL))(v74) != 0) + 15;
      }
    }
    ppvOut = (void *)*HotkeyHandler::DetermineNewSnapState(v41, (__int64 *)&v76, v39, v34, v73, (__int64 *)v77);
    (*(void (__fastcall **)(void *, IUnknown **))(*(_QWORD *)v74 + 64LL))(v74, &punk);
    if ( HIDWORD(ppvOut) )
    {
      v43 = HIDWORD(ppvOut) == 1;
      v76 = 0LL;
      v44 = *(_QWORD *)(a1 + 48);
      v45 = *(__int64 (__fastcall **)(__int64, BOOL, _QWORD, ApplicationViewHelpers **))(*(_QWORD *)v44 + 104LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
      v46 = (_QWORD *)(*(__int64 (__fastcall **)(void *, struct IImmersiveApplication **))(*(_QWORD *)v74 + 64LL))(
                        v74,
                        &v83);
      v47 = v45(v44, v43, *v46, &v76);
      v48 = v47;
      if ( v47 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          540LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v47);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v83);
      if ( v48 < 0 )
      {
        v49 = HIDWORD(ppvOut);
      }
      else
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&punk, &v76);
        v49 = HIDWORD(ppvOut);
        v75 = HIDWORD(ppvOut);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::TraversedMonitors<unsigned int>((__int64)v94, (int *)&v75);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
      v36 = v78;
    }
    else
    {
      v49 = 0;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
      1u,
      v42);
    v50 = (int)ppvOut;
    *(_DWORD *)v90 = (_DWORD)ppvOut;
    *(_DWORD *)&v90[4] = v49;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v91, &punk);
    if ( !v50 )
    {
      goto LABEL_113;
    }
    if ( v39 == 15 && v50 == 6 )
    {
      if ( v72 )
      {
        goto LABEL_100;
      }
      v50 = 16;
    }
    switch ( v50 )
    {
      case 17:
        if ( v36 )
        {
          if ( v82 != 1 )
          {
            v51 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), v35);
            if ( v51 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                574LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                (const char *)(unsigned int)v51);
            }
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
              1u,
              v52);
            HotkeyHandler::RaiseUiaNotificationForWindowArrangement((HotkeyHandler *)a1, v35, 0x3A99u);
          }
          v75 = 17;
          v73 = v39;
          CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
            (__int64)v94,
            &v73,
            (int *)&v75);
        }
        goto LABEL_113;
      case 16:
        if ( v82 != 1 )
        {
          if ( v79 )
          {
            PostMessageW(v35, 0x112u, 0xF020uLL, 0LL);
            v75 = 16;
            v73 = v39;
            CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
              (__int64)v94,
              &v73,
              (int *)&v75);
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
              1u,
              v53);
            v54 = 15003;
LABEL_98:
            HotkeyHandler::RaiseUiaNotificationForWindowArrangement((HotkeyHandler *)a1, v35, v54);
            goto LABEL_113;
          }
          v76 = 0LL;
          v55 = *(_QWORD *)(a1 + 56);
          v56 = *(int (__fastcall **)(__int64, HWND, ApplicationViewHelpers **))(*(_QWORD *)v55 + 48LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v76);
          if ( v56(v55, v35, &v76) >= 0 )
          {
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            if ( IUnknown_QueryService(
                   punk,
                   (const GUID *const)&SID_FullScreenManager,
                   &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                   &ppvOut) >= 0 )
            {
              ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(
                                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v76,
                                      v57);
              v83 = ApplicationFromView;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v83);
              v73 = 0;
              if ( ApplicationFromView )
              {
                v59 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, int *))(*(_QWORD *)ppvOut + 64LL))(
                        ppvOut,
                        ApplicationFromView,
                        &v73);
                if ( v59 >= 0 )
                {
                  if ( v73 )
                  {
                    v60 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64))(*(_QWORD *)ppvOut + 56LL))(
                            ppvOut,
                            ApplicationFromView,
                            5LL);
                    v10 = v60;
                    if ( v60 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        612LL,
                        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                        (const char *)(unsigned int)v60);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v83);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v76);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
                      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v94);
                      HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
                      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
                      goto LABEL_115;
                    }
                  }
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    610LL,
                    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                    (const char *)(unsigned int)v59);
                }
              }
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v83);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v76);
        }
LABEL_113:
        v69 = CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToMember(
                (__int64)v94,
                (struct wil::details::IFailureCallback *)v97);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::operator=((_QWORD *)(a1 + 88), (__int64)v69);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v97);
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v95,
          v70);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v94);
        HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
        CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::~WindowArrangementHotkeyProcessing(v95);
        return 0LL;
      case 15:
        PostMessageW(v35, 0x112u, 0xF120uLL, 0LL);
        v75 = 15;
        v73 = v39;
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
          (__int64)v94,
          &v73,
          (int *)&v75);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
          1u,
          v61);
        v54 = 15002;
        goto LABEL_98;
    }
    if ( !v72 )
    {
      goto LABEL_113;
    }
LABEL_100:
    v93 = 0LL;
    v75 = 0;
    LODWORD(v83) = 0;
    v62 = ((__int64 (__fastcall *)(IUnknown *, __int128 *))punk->lpVtbl[3].Release)(punk, &v93);
    v63 = v62;
    if ( v62 >= 0 )
    {
      v64 = ((__int64 (__fastcall *)(IUnknown *, unsigned int *, struct IImmersiveApplication **))punk->lpVtbl[4].Release)(
              punk,
              &v75,
              &v83);
      v63 = v64;
      if ( v64 >= 0 )
      {
        HotkeyHandler::DetermineRectForSnapAction(
          a1,
          (__int64)&v92,
          (__int64)v74,
          (SnapRectHelpers *)punk,
          v50,
          (const struct Geometry::CRect *)&v93,
          v75);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
          1u,
          v65);
        v89 = v92;
        if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v92) )
        {
          v10 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            647LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
            (const char *)0x80004005LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v94);
          HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
          HotkeyHandler::_ResetState((HotkeyHandler *)a1);
          goto LABEL_115;
        }
        *(_DWORD *)(a1 + 428) = HotkeyHandler::SnappingModeForAction(v66, v50);
        if ( v82 == 1
          || (v67 = (*(__int64 (__fastcall **)(_QWORD, HWND, __int128 *, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(
                      *(_QWORD *)(a1 + 16),
                      v35,
                      &v92,
                      0LL),
              v63 = v67,
              v67 >= 0) )
        {
          v73 = v50;
          LODWORD(ppvOut) = v39;
          CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
            (__int64)v94,
            (int *)&ppvOut,
            &v73);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
            1u,
            v68);
          if ( *(_QWORD *)(a1 + 448) == *(_QWORD *)(a1 + 456) )
          {
            std::vector<HotkeyHandler::IntendedHotKeySnapInfo>::_Emplace_reallocate<HotkeyHandler::IntendedHotKeySnapInfo const &>(
              (__int64 *)(a1 + 440),
              *(_QWORD *)(a1 + 448),
              (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
          }
          else
          {
            HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
              *(HotkeyHandler::IntendedHotKeySnapInfo **)(a1 + 448),
              (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
            *(_QWORD *)(a1 + 448) += 56LL;
          }
          goto LABEL_113;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          657LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v67);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v94);
        HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
        HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          636LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v64);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v94);
        HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
        HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        635LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v94);
      HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v88);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
    }
    v10 = v63;
    goto LABEL_115;
  }
  CSnapComponentTelemetry::WindowArrangementHotkeyIgnoredForTabletMode(v8);
  return 0LL;
}
