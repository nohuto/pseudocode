/*
 * XREFs of ?PositionView@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CControlCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnInputHostChanging@CControlCenterExperienceManager@@AEAAJW4IHM_DISPLAY_MODE@@@Z
 *     ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$CurrentWindowRegionRect@MMMM@EM_PositionViewActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??$InvokeAll@PEAVCControlCenterExperienceManager@@PEAUIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVControlCenterExperienceManager@Experience@Shell@Internal@Windows@@PEAVViewPositionChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCControlCenterExperienceManager@@PEAUIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ??$MakeAndInitialize@VCViewPositionChangedEventArgs@@UIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@AEAURect@Foundation@6@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@012@AEAURect@Foundation@Windows@@@Z
 *     ??$NewWindowRegionRect@MMMM@EM_PositionViewActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??$ViewExperienceRect@MMMM@EM_PositionViewActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??0?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1EM_PositionViewActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?SetWindowRegion@CControlCenterExperienceManager@@AEAAJXZ
 *     ?StartActivity@EM_PositionViewActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?StaticSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CControlCenterExperienceManager::PositionView(CControlCenterExperienceManager *this)
{
  HMONITOR v2; // rdi
  const char *v3; // r9
  __int64 v4; // rdx
  HMONITOR v5; // rdx
  unsigned int LastError; // ebx
  int PerMonitorDpi; // eax
  int v8; // esi
  double v9; // xmm0_8
  int v10; // eax
  int v11; // eax
  BOOL v12; // eax
  LONG bottom; // edi
  int v14; // eax
  LONG top; // ecx
  int v16; // edi
  int v17; // r15d
  int IsThreadRTL; // eax
  double v19; // xmm0_8
  int v20; // eax
  LONG left; // ecx
  LONG right; // edx
  int v23; // eax
  int v24; // eax
  int v25; // r14d
  float v26; // xmm6_4
  float v27; // xmm7_4
  int v28; // eax
  int v29; // eax
  POINT pt; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v34; // [rsp+40h] [rbp-C8h] BYREF
  struct tagRECT rcMonitor; // [rsp+50h] [rbp-B8h] BYREF
  RECT rc_8; // [rsp+60h] [rbp-A8h] BYREF
  tagMONITORINFO mi_4; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v38[42]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v38,
    (__int64)"EM_PositionViewActivity");
  v38[0] = (volatile signed __int32 *)&ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::`vftable';
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::StartActivity((ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity *)v38);
  if ( !*((_QWORD *)this + 18) )
  {
    goto LABEL_49;
  }
  pt = 0LL;
  v2 = MonitorFromPoint(0LL, 1u);
  if ( v2 != (HMONITOR)-1LL )
  {
    mi_4.cbSize = 40;
    memset(&mi_4.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v2, &mi_4) )
    {
      v4 = 1597LL;
      goto LABEL_6;
    }
    rcMonitor = mi_4.rcMonitor;
    if ( *((_BYTE *)this + 424) && *((_QWORD *)this + 42) )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
        (__int64 **)this + 42,
        &pt,
        (__int64)v2);
      if ( pt )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::StaticSafeWorkArea(
          (__int64 *)&pt,
          &v34);
        rcMonitor.left = mi_4.rcMonitor.left;
        rcMonitor.top = (int)*((float *)&v34 + 1);
        rcMonitor.right = mi_4.rcMonitor.right;
        rcMonitor.bottom = (int)(float)(*((float *)&v34 + 3) + *((float *)&v34 + 1));
      }
      else
      {
        rcMonitor = mi_4.rcWork;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pt);
    }
    PerMonitorDpi = ExperienceManagerUtils::GetPerMonitorDpi((ExperienceManagerUtils *)v2, v5);
    v8 = PerMonitorDpi;
    v9 = *((double *)this + 82);
    if ( v9 > 0.0 )
    {
      v10 = MulDiv((int)v9, PerMonitorDpi, 96);
      rcMonitor.bottom -= v10;
    }
    rc_8 = 0LL;
    HIDWORD(v33) = 0;
    v11 = (*(__int64 (__fastcall **)(_QWORD, RECT *, char *))(**((_QWORD **)this + 64) + 40LL))(
            *((_QWORD *)this + 64),
            &rc_8,
            (char *)&v33 + 4);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1639LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
    }
    v12 = IsRectEmpty(&rc_8);
    bottom = rcMonitor.bottom;
    if ( !v12 && rcMonitor.bottom > rc_8.top )
    {
      if ( ((HIDWORD(v33) - 1) & 0xFFFFFFFD) == 0 )
      {
        bottom = rc_8.top;
      }
      rcMonitor.bottom = bottom;
    }
    if ( *((_BYTE *)this + 425) )
    {
      v14 = MulDiv((int)*((float *)this + 42), v8, 96);
      bottom = rcMonitor.bottom;
      top = rcMonitor.bottom - v14;
      rcMonitor.top = rcMonitor.bottom - v14;
    }
    else
    {
      top = rcMonitor.top;
    }
    v16 = bottom - top;
    v17 = MulDiv((int)*((float *)this + 41), v8, 96);
    IsThreadRTL = Mirror_IsThreadRTL();
    v19 = *((double *)this + 83);
    if ( IsThreadRTL )
    {
      if ( v19 <= 0.0 )
      {
        left = rcMonitor.left;
      }
      else
      {
        v20 = MulDiv((int)v19, v8, 96);
        left = v20 + rcMonitor.left;
        rcMonitor.left += v20;
      }
      right = left + v17;
      rcMonitor.right = left + v17;
    }
    else
    {
      if ( v19 <= 0.0 )
      {
        right = rcMonitor.right;
      }
      else
      {
        v23 = MulDiv((int)v19, v8, 96);
        right = rcMonitor.right - v23;
        rcMonitor.right -= v23;
      }
      left = right - v17;
      rcMonitor.left = right - v17;
    }
    *(float *)&v32 = (float)rcMonitor.bottom;
    *((float *)&v32 + 1) = (float)right;
    *(float *)&v33 = (float)rcMonitor.top;
    *(float *)&pt.x = (float)left;
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::ViewExperienceRect<float,float,float,float>(
      (int *)&pt,
      (int *)&v33,
      (int *)&v32 + 1,
      (int *)&v32,
      *(_QWORD *)&pt,
      v32,
      v33);
    v24 = CSingleViewShellExperience::SetPosition((CControlCenterExperienceManager *)((char *)this + 120), &rcMonitor);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1673LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v24);
      LastError = v25;
      goto LABEL_50;
    }
    if ( !*((_BYTE *)this + 425) )
    {
      v16 = MulDiv((int)*((float *)this + 42), v8, 96);
    }
    v26 = (float)rcMonitor.left;
    v27 = (float)(rcMonitor.bottom - v16 - rcMonitor.top);
    *(float *)&v34 = (float)rcMonitor.left;
    *((float *)&v34 + 1) = v27;
    *((float *)&v34 + 2) = (float)v17;
    *((float *)&v34 + 3) = (float)v16;
    *(float *)&pt.x = (float)v16;
    *(float *)&v33 = (float)v17;
    *((float *)&v32 + 1) = v27;
    *(float *)&v32 = (float)rcMonitor.left;
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::NewWindowRegionRect<float,float,float,float>(
      (int *)&v32,
      (int *)&v32 + 1,
      (int *)&v33,
      (int *)&pt,
      *(_QWORD *)&pt,
      v32,
      v33,
      v34,
      *((__int64 *)&v34 + 1));
    pt.x = *((_DWORD *)this + 171);
    LODWORD(v33) = *((_DWORD *)this + 170);
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::CurrentWindowRegionRect<float,float,float,float>(
      (int *)&v32,
      (int *)&v32 + 1,
      (int *)&v33,
      (int *)&pt,
      *(_QWORD *)&pt,
      *((_QWORD *)this + 84),
      v33);
    if ( v26 != *((float *)this + 168)
      || v27 != *((float *)this + 169)
      || (float)v17 != *((float *)this + 170)
      || (float)v16 != *((float *)this + 171) )
    {
      *((_OWORD *)this + 42) = v34;
      pt = 0LL;
      v28 = Microsoft::WRL::Details::MakeAndInitialize<CViewPositionChangedEventArgs,Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs,Windows::Foundation::Rect &>(
              (__int64 *)&pt,
              (__int128 *)this + 42);
      if ( v28 >= 0 )
      {
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ControlCenterExperienceManager *,Windows::Internal::Shell::Experience::ViewPositionChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CControlCenterExperienceManager *,Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs *>(
          (__int64)this + 816,
          (__int64)this,
          *(_QWORD *)&pt);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1695LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v28);
      }
      if ( *((_DWORD *)this + 40) == 2 )
      {
        v29 = CControlCenterExperienceManager::SetWindowRegion(this);
        LastError = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1702LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
            (const char *)(unsigned int)v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pt);
          goto LABEL_50;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pt);
    }
LABEL_49:
    wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v38, 0);
    LastError = 0;
    goto LABEL_50;
  }
  v4 = 1594LL;
LABEL_6:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v4,
                (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
                v3);
LABEL_50:
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::~EM_PositionViewActivity(v38);
  return LastError;
}
