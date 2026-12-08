/*
 * XREFs of ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CToastCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?HideInHolographic@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnControlCenterVisibilityChanged@CToastCenterExperienceManager@@AEAAJ_N@Z
 *     ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnInputHostChanging@CToastCenterExperienceManager@@AEAAJW4IHM_DISPLAY_MODE@@@Z
 *     CToastCenterExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0$$V@EM_PositionViewActivity@ToastCenterTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$EM_ToastCenterWindowSize@AEBHAEAHJJ@ToastCenterTelemetry@@SAXAEBHAEAH$$QEAJ2@Z
 *     ??$ToastCenterMovedForOcclusionAPI@AEAH@ToastCenterTelemetry@@SAXAEAH@Z
 *     ??$ViewExperienceRect@MMMM@EM_PositionViewActivity@ToastCenterTelemetry@@SAX$$QEAM000@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ToastOcclusionWindowShiftedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToastOcclusionWindowShiftedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1EM_PositionViewActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?DynamicSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ToastOcclusionWindowShiftedTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ToastOcclusionWindowShiftedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetLocation@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?IsStackedPriorityToastsEnabled@ToastSettingsHelper@@SA_NXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CCW@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryGetOcclusionMarginFromProtectedForegroundWindow@CToastCenterExperienceManager@@CAHXZ
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CToastCenterExperienceManager::PositionView(CToastCenterExperienceManager *this)
{
  char v2; // r13
  int v3; // eax
  unsigned int LastError; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  const char *v9; // r9
  HMONITOR v10; // r15
  __int64 v11; // rdx
  HMONITOR v12; // rdx
  int PerMonitorDpi; // eax
  int v14; // r12d
  double v15; // xmm0_8
  int v16; // eax
  int v17; // eax
  int OcclusionMarginFromProtectedForegroundWindow; // edi
  volatile signed __int32 **v19; // rax
  volatile signed __int32 *v20; // rdi
  int v21; // eax
  LONG top; // eax
  LONG v23; // esi
  __int64 v24; // r8
  int v25; // r14d
  int v26; // edi
  bool v27; // al
  bool v28; // cl
  LONG v29; // ecx
  volatile signed __int32 *v30; // [rsp+38h] [rbp-D0h] BYREF
  float left; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v32; // [rsp+48h] [rbp-C0h] BYREF
  int v33; // [rsp+50h] [rbp-B8h] BYREF
  struct tagRECT v34; // [rsp+58h] [rbp-B0h] BYREF
  struct tagRECT rcMonitor; // [rsp+68h] [rbp-A0h] BYREF
  struct tagRECT v36; // [rsp+78h] [rbp-90h] BYREF
  tagMONITORINFO mi; // [rsp+88h] [rbp-80h] BYREF
  RECT rc; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v39[42]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  ToastCenterTelemetry::EM_PositionViewActivity::EM_PositionViewActivity((ToastCenterTelemetry::EM_PositionViewActivity *)v39);
  v2 = 0;
  if ( *((_QWORD *)this + 16) )
  {
    if ( *((_QWORD *)this + 93) && *((_DWORD *)this + 188) == 1 )
    {
      *(_QWORD *)&v36.left = 0LL;
      v36.right = MulDiv((int)*((float *)this + 37), 150, 100);
      v36.bottom = MulDiv((int)*((float *)this + 38), 150, 100);
      v3 = CSingleViewShellExperience::SetPosition((CToastCenterExperienceManager *)((char *)this + 104), &v36);
      LastError = v3;
      if ( v3 < 0 )
      {
        v5 = 1392LL;
LABEL_73:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v3);
        goto LABEL_9;
      }
      *(_QWORD *)&rcMonitor.left = 0LL;
      *(float *)&rcMonitor.right = (float)(v36.right - v36.left);
      *(float *)&rcMonitor.bottom = (float)(v36.bottom - v36.top);
      v6 = *((_QWORD *)this + 93);
      v34 = rcMonitor;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct tagRECT *))(*(_QWORD *)v6 + 64LL))(
             v6,
             *((_QWORD *)this + 15),
             *((_QWORD *)this + 16),
             &v34);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1396LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      }
      goto LABEL_8;
    }
    *(_QWORD *)&v36.left = 0LL;
    v10 = MonitorFromPoint(0LL, 1u);
    if ( v10 == (HMONITOR)-1LL )
    {
      v11 = 1404LL;
LABEL_12:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v11,
                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
                    v9);
      goto LABEL_9;
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v10, &mi) )
    {
      v11 = 1407LL;
      goto LABEL_12;
    }
    rcMonitor = mi.rcMonitor;
    if ( *((_BYTE *)this + 392) && *((_QWORD *)this + 41) )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
        (__int64 **)this + 41,
        &v36,
        (__int64)v10);
      if ( *(_QWORD *)&v36.left )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
          (__int64 *)&v36.left,
          &v34);
        rcMonitor.left = mi.rcMonitor.left;
        rcMonitor.right = mi.rcMonitor.right;
        rcMonitor.bottom = (int)(float)(*(float *)&v34.bottom + *(float *)&v34.top);
      }
      else
      {
        rcMonitor = mi.rcWork;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v36);
    }
    PerMonitorDpi = ExperienceManagerUtils::GetPerMonitorDpi((ExperienceManagerUtils *)v10, v12);
    v14 = PerMonitorDpi;
    v15 = *((double *)this + 50);
    if ( v15 > 0.0 )
    {
      v16 = MulDiv((int)v15, PerMonitorDpi, 96);
      rcMonitor.bottom -= v16;
    }
    rc = 0LL;
    v33 = 0;
    v17 = (*(__int64 (__fastcall **)(_QWORD, RECT *, int *))(**((_QWORD **)this + 54) + 40LL))(
            *((_QWORD *)this + 54),
            &rc,
            &v33);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1451LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
    if ( IsRectEmpty(&rc) || rcMonitor.bottom <= rc.top || ((v33 - 1) & 0xFFFFFFFD) != 0 )
    {
      OcclusionMarginFromProtectedForegroundWindow = CToastCenterExperienceManager::TryGetOcclusionMarginFromProtectedForegroundWindow();
      left = *(float *)&OcclusionMarginFromProtectedForegroundWindow;
      if ( OcclusionMarginFromProtectedForegroundWindow )
      {
        *(_QWORD *)&v36.left = 0LL;
        v19 = tip2::tip_test<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>>::ensure_data((volatile signed __int32 **)&v36);
        tip2::details::shared_data<1,0,0>::start((__int64)(*v19 + 2), &v34);
        rcMonitor.bottom -= MulDiv(OcclusionMarginFromProtectedForegroundWindow, v14, 96);
        v20 = *tip2::tip_test<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>>::ensure_data((volatile signed __int32 **)&v36);
        v30 = v20;
        if ( v20 )
        {
          _InterlockedIncrement(v20 + 70);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v20 + 2));
        *((_BYTE *)v20 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>>::~test_data_control<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>>(&v30);
        ToastCenterTelemetry::ToastCenterMovedForOcclusionAPI<int &>((int *)&left);
        if ( *(_QWORD *)&v36.left )
        {
          tip2::details::shared_data<1,0,0>::complete_without_lock(*(_QWORD *)&v36.left + 8LL);
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v36);
      }
    }
    else
    {
      rcMonitor.bottom = rc.top;
    }
    v21 = MulDiv((int)*((float *)this + 38), v14, 96);
    rcMonitor.top = rcMonitor.bottom - v21;
    if ( ToastSettingsHelper::IsStackedPriorityToastsEnabled() && *((_BYTE *)this + 392) )
    {
      top = rcMonitor.top;
      if ( rcMonitor.top < mi.rcWork.top )
      {
        top = mi.rcWork.top;
      }
      rcMonitor.top = top;
    }
    v23 = MulDiv((int)*((float *)this + 37), v14, 96);
    v36.left = v23;
    if ( !*((_BYTE *)this + 411) )
    {
      if ( (unsigned int)Mirror_IsThreadRTL() )
      {
        rcMonitor.right = v23 + rcMonitor.left;
      }
      else
      {
        rcMonitor.left = rcMonitor.right - v23;
      }
      goto LABEL_71;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CCW>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CCW>::GetImpl'::`2'::impl,
      1u,
      v24);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned int)Mirror_IsThreadRTL() )
      {
        rcMonitor.left += MulDiv(68, v14, 96);
        rcMonitor.right = v23 + rcMonitor.left;
      }
      else
      {
        rcMonitor.right -= MulDiv(68, v14, 96);
        rcMonitor.left = rcMonitor.right - v23;
      }
      goto LABEL_71;
    }
    v25 = MulDiv(68, v14, 96);
    v26 = 3;
    winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current(&v32);
    winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetLocation(
      &v32,
      &v30,
      (__int64)v10);
    if ( v30 )
    {
      v26 = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)&v30);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
    if ( (unsigned int)Mirror_IsThreadRTL() )
    {
      v2 = 1;
      v27 = v26 == 0;
      v28 = v26 == 2;
    }
    else
    {
      if ( v26 == 2 )
      {
        v27 = 1;
      }
      else
      {
        v27 = 0;
        if ( !v26 )
        {
          goto LABEL_60;
        }
      }
      v28 = 0;
    }
    if ( v27 && *((_QWORD *)this + 41) )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
        (__int64 **)this + 41,
        &v30,
        (__int64)v10);
      if ( v30 )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
          (__int64 *)&v30,
          &v34);
        if ( v26 == 2 )
        {
          v29 = mi.rcMonitor.right - (int)(float)(*(float *)&v34.right + *(float *)&v34.left);
        }
        else
        {
          v29 = (int)*(float *)&v34.left - mi.rcMonitor.left;
        }
        v25 += v29;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
      goto LABEL_61;
    }
    if ( !v28 && v26 != 1 )
    {
LABEL_61:
      if ( v2 )
      {
        rcMonitor.left += v25;
        rcMonitor.right = v23 + rcMonitor.left;
      }
      else
      {
        rcMonitor.right -= v25;
        rcMonitor.left = rcMonitor.right - v23;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
LABEL_71:
      LODWORD(v30) = MulDiv((int)*((float *)this + 38), v14, 96);
      LODWORD(left) = rcMonitor.bottom - rcMonitor.top;
      LODWORD(v32) = rcMonitor.right - rcMonitor.left;
      ToastCenterTelemetry::EM_ToastCenterWindowSize<int const &,int &,long,long>(
        &v36.left,
        (int *)&v30,
        (int *)&v32,
        (int *)&left);
      *(float *)&v36.left = (float)rcMonitor.bottom;
      *(float *)&v30 = (float)rcMonitor.right;
      *(float *)&v32 = (float)rcMonitor.top;
      left = (float)rcMonitor.left;
      ToastCenterTelemetry::EM_PositionViewActivity::ViewExperienceRect<float,float,float,float>(
        (int *)&left,
        (int *)&v32,
        (int *)&v30,
        &v36.left);
      v3 = CSingleViewShellExperience::SetPosition((CToastCenterExperienceManager *)((char *)this + 104), &rcMonitor);
      LastError = v3;
      if ( v3 < 0 )
      {
        v5 = 1602LL;
        goto LABEL_73;
      }
      goto LABEL_8;
    }
LABEL_60:
    v25 = 0;
    goto LABEL_61;
  }
LABEL_8:
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v39, 0);
  LastError = 0;
LABEL_9:
  ToastCenterTelemetry::EM_PositionViewActivity::~EM_PositionViewActivity(v39);
  return LastError;
}
