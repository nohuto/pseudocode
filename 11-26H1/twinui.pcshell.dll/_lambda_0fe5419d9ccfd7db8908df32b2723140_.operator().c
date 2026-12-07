/*
 * XREFs of _lambda_0fe5419d9ccfd7db8908df32b2723140_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_96e1628c8a3c153ec326e12bd283e714___::Invoke
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$RunningDispatchedWork@AEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BD@$$CBG@Z
 *     ??$SkippedHandlingViewFallback@AEAY0BJ@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BJ@$$CBG@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59072773@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61315275@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetLastView@GamingApplicationViewCollection@@QEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?LaunchingGamingHomeAppForFallback@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?SetLastFallbackTimestamp@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?ShouldHandleViewFallback@GamingPosturePositioner@@AEAA_NXZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_0fe5419d9ccfd7db8908df32b2723140_::operator()(__int64 a1)
{
  wil::ActivityThreadWatcher *v2; // rax
  const WCHAR *v3; // rcx
  char IsEnabled; // al
  GamingPosturePositioner *v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  struct IApplicationView *v7; // rdx
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  HWND WindowForView; // rbx
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r9
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // r9
  __int64 (__fastcall ***v18)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  __int64 v19; // rcx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r9
  int ViewPrimary; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  const struct _tlgProvider_t *v25; // rax
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, _QWORD, _QWORD); // rbx
  int v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rcx
  const WCHAR *v31; // rcx
  _BYTE v33[96]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v34[80]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  struct IUnknown *v36; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 (__fastcall ***v37)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+110h] [rbp+77h] BYREF

  v33[80] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    v2 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
           (wil::ActivityThreadWatcher *)v34,
           "HandleViewFallback\\DispatchedWork");
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v33,
      (__int64)v2);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v34);
    GamingPosturePositionerTelemetryProvider::RunningDispatchedWork<unsigned short const (&)[19]>(v3);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61315275>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61315275>::GetImpl'::`2'::impl);
  v5 = *(GamingPosturePositioner **)(a1 + 8);
  if ( IsEnabled )
  {
    GamingPosturePositioner::HandleViewFallbackWorker(v5, *(_BYTE *)(a1 + 16), 0);
  }
  else
  {
    if ( GamingPosturePositioner::ShouldHandleViewFallback(v5) )
    {
      v6 = *(RTL_SRWLOCK **)(a1 + 8);
      if ( v6[32].Ptr )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59072773>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59072773>::GetImpl'::`2'::impl) )
        {
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            v9 = GamingPosturePositionerTelemetryProvider::Provider(v8);
            if ( *(_DWORD *)v9 > 4u )
            {
              v36 = *(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 256LL);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                (__int64)v9,
                byte_1808605CD,
                0LL,
                v10,
                (__int64)&v36);
            }
          }
          GamingPosturePositioner::ArrangeViewForFullScreen(
            *(GamingPosturePositioner **)(a1 + 8),
            *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(*(_QWORD *)(a1 + 8) + 256LL));
        }
        else
        {
          WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                                  *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(*(_QWORD *)(a1 + 8) + 256LL),
                                  v7);
          if ( IsIconic(WindowForView) )
          {
            if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
            {
              v13 = GamingPosturePositionerTelemetryProvider::Provider(v12);
              if ( *(_DWORD *)v13 > 4u )
              {
                v36 = *(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 256LL);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                  (__int64)v13,
                  byte_180860675,
                  0LL,
                  v14,
                  (__int64)&v36);
              }
            }
            PostMessageW(WindowForView, 0x112u, 0xF120uLL, 0LL);
          }
          else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            v16 = GamingPosturePositionerTelemetryProvider::Provider(v15);
            if ( *(_DWORD *)v16 > 4u )
            {
              v36 = *(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 256LL);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                (__int64)v16,
                byte_180860621,
                0LL,
                v17,
                (__int64)&v36);
            }
          }
        }
        GamingPosturePositioner::GetForegroundRootSwitchableView(*(_QWORD *)(a1 + 8), (__int64 *)&v36);
        if ( *(_BYTE *)(a1 + 16) && !SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 256LL), v36) )
        {
          GamingPosturePositioner::SetFocus(
            *(GamingPosturePositioner **)(a1 + 8),
            *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(*(_QWORD *)(a1 + 8) + 256LL),
            0);
        }
      }
      else
      {
        GamingApplicationViewCollection::GetLastView(v6 + 106, (__int64 *)&v36);
        v18 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v36;
        if ( !v36 )
        {
          goto LABEL_53;
        }
        if ( SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 920LL), v36) )
        {
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v36);
          v18 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v36;
        }
        if ( v18 )
        {
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            v20 = GamingPosturePositionerTelemetryProvider::Provider(v19);
            if ( *(_DWORD *)v20 > 4u )
            {
              v37 = v18;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                (__int64)v20,
                byte_180860707,
                0LL,
                v21,
                (__int64)&v37);
            }
          }
          ViewPrimary = GamingPosturePositioner::MakeViewPrimary(*(GamingPosturePositioner **)(a1 + 8), v18);
          if ( ViewPrimary < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3669LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)ViewPrimary);
          }
          if ( *(_BYTE *)(a1 + 16) )
          {
            GamingPosturePositioner::SetFocus(*(GamingPosturePositioner **)(a1 + 8), v18, 0);
          }
        }
        else
        {
LABEL_53:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            GamingPosturePositionerTelemetryProvider::LaunchingGamingHomeAppForFallback(v23);
          }
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            v25 = GamingPosturePositionerTelemetryProvider::Provider(v24);
            if ( *(_DWORD *)v25 > 4u )
            {
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                (__int64)v25,
                byte_1808606CC,
                0LL);
            }
          }
          v37 = 0LL;
          v26 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 896LL);
          v27 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 64LL);
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v37);
          v28 = v27(v26, 0LL, &v37);
          if ( v28 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3684LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v28);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          v29 = *(_QWORD *)(a1 + 8);
          *(_QWORD *)(v29 + 792) = GetTickCount64();
          GamingPosturePositionerTelemetryProvider::SetLastFallbackTimestamp(v30);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 792LL) = GetTickCount64();
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::SkippedHandlingViewFallback<unsigned short const (&)[25]>(v31);
    }
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(*(_QWORD *)(a1 + 8) + 920LL));
  }
  std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
  return 0LL;
}
