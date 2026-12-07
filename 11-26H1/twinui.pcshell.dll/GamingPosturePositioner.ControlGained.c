/*
 * XREFs of ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BeginGainingControl@AEAY0CH@$$CBDAEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAY0CH@$$CBDAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BringToFront@GamingApplicationViewCollection@@QEAAXPEAUIApplicationView@@@Z
 *     ?FinishedGainingControl@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetLastView@GamingApplicationViewCollection@@QEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?IsViewManaged@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?SetLastFallbackTimestamp@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_325caa9883b68f22bf3e2fd0070a787a_::operator()
 */

// Hidden C++ exception states: #wind=5
void __fastcall GamingPosturePositioner::ControlGained(RTL_SRWLOCK *a1, __int64 a2)
{
  wil::ActivityThreadWatcher *v3; // rax
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r9
  int v12; // eax
  __int64 (__fastcall ***v13)(ApplicationViewHelpers *, GUID *, __int64 *); // rdi
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r9
  int ViewPrimary; // eax
  __int64 v23; // rcx
  const char *v24; // r9
  struct IApplicationView *v25; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-110h] BYREF
  struct IApplicationView *v27; // [rsp+40h] [rbp-108h] BYREF
  struct IApplicationView *v28; // [rsp+48h] [rbp-100h] BYREF
  int v29[2]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 *v30[5]; // [rsp+58h] [rbp-F0h] BYREF
  char v31; // [rsp+80h] [rbp-C8h]
  _BYTE v32[96]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v33[80]; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]
  __int64 v35; // [rsp+158h] [rbp+10h] BYREF

  v35 = a2;
  v32[80] = 0;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v3 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
             (wil::ActivityThreadWatcher *)v33,
             "ControlGained");
      std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        (wil::ActivityThreadWatcher *)v32,
        (__int64)v3);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v33);
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v5 = GamingPosturePositionerTelemetryProvider::Provider(v4);
      if ( *(_DWORD *)v5 > 4u )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)v5,
          byte_180862F0E,
          0LL);
      }
    }
    v6 = a1 - 2;
    if ( (unsigned int)IsGamingFullScreenExperienceActive(v4) )
    {
      GamingPosturePositioner::OnGamingPostureChanged((GamingPosturePositioner *)&a1[-2], 1);
    }
    BYTE3(v6[98].Ptr) = 1;
    v30[4] = (__int64 *)&a1[-2];
    v31 = 1;
    v27 = 0LL;
    v26 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 24LL))(v35, &v26);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::BeginGainingControl<char const (&)[39],unsigned int &>(v7, &v26);
    }
    LODWORD(v25) = 0;
    v8 = 0;
    while ( v8 < v26 )
    {
      v30[0] = &v35;
      v30[1] = (__int64 *)&v25;
      v30[2] = (__int64 *)&a1[-2];
      v30[3] = (__int64 *)&v27;
      lambda_325caa9883b68f22bf3e2fd0070a787a_::operator()(v30);
      v8 = (_DWORD)v25 + 1;
      LODWORD(v25) = (_DWORD)v25 + 1;
    }
    if ( v27 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        v20 = GamingPosturePositionerTelemetryProvider::Provider(v19);
        if ( *(_DWORD *)v20 > 4u )
        {
          *(_QWORD *)v29 = v27;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)v20,
            byte_180862F9B,
            0LL,
            v21,
            (__int64)v29);
        }
      }
      ViewPrimary = GamingPosturePositioner::MakeViewPrimary(
                      (GamingPosturePositioner *)&a1[-2],
                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v27);
      if ( ViewPrimary < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1166LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)ViewPrimary);
      }
      GamingPosturePositioner::SetFocus(
        (GamingPosturePositioner *)&a1[-2],
        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v27,
        0);
    }
    else if ( !a1[30].Ptr )
    {
      GamingPosturePositioner::GetForegroundRootSwitchableView((__int64)&a1[-2], (__int64 *)&v25);
      if ( v25
        && GamingPosturePositioner::IsViewManaged(
             (GamingPosturePositioner *)&a1[-2],
             (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v25) )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          v10 = GamingPosturePositionerTelemetryProvider::Provider(v9);
          if ( *(_DWORD *)v10 > 4u )
          {
            v28 = v25;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              (__int64)v10,
              byte_180862F59,
              0LL,
              v11,
              (__int64)&v28);
          }
        }
        GamingApplicationViewCollection::BringToFront(a1 + 104, (struct IUnknown *)v25);
        v12 = GamingPosturePositioner::MakeViewPrimary(
                (GamingPosturePositioner *)&a1[-2],
                (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v25);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1178LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      else
      {
        GamingApplicationViewCollection::GetLastView(a1 + 104, (__int64 *)&v28);
        v13 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v28;
        if ( v28 )
        {
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            v15 = GamingPosturePositionerTelemetryProvider::Provider(v14);
            if ( *(_DWORD *)v15 > 4u )
            {
              *(_QWORD *)v29 = v13;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                (__int64)v15,
                byte_180862FDD,
                0LL,
                v16,
                (__int64)v29);
            }
          }
          v17 = GamingPosturePositioner::MakeViewPrimary((GamingPosturePositioner *)&a1[-2], v13);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1187LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v17);
          }
          GamingPosturePositioner::SetFocus((GamingPosturePositioner *)&a1[-2], v13, 0);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        a1[97].Ptr = (PVOID)GetTickCount64();
        GamingPosturePositionerTelemetryProvider::SetLastFallbackTimestamp(v18);
      }
      else
      {
        a1[97].Ptr = (PVOID)GetTickCount64();
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::FinishedGainingControl(v23);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
    BYTE3(v6[98].Ptr) = 0;
    std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v32);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4B9,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v24);
  }
}
