/*
 * XREFs of _lambda_cc5cc17958734899a32b4d44ff3eb7bb_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_214222e1545e8e3882536f8ed5a4bba5___::Invoke
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$IgnoredDisplaySettingsChange@AEBKAEAY0BA@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEBKAEAY0BA@$$CBG@Z
 *     ??$RunningDispatchedWork@AEAY0BG@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BG@$$CBG@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58959985@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59072773@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61372256@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HandleFallbackForMinimizedView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?IsViewManaged@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_cc5cc17958734899a32b4d44ff3eb7bb_::operator()(__int64 a1)
{
  wil::ActivityThreadWatcher *v2; // rax
  const WCHAR *v3; // rcx
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // rax
  bool v7; // r14
  struct IApplicationView *v8; // rdx
  HWND WindowForView; // rax
  BOOL v10; // eax
  __int64 (__fastcall ****v11)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  char IsEnabled; // al
  __int64 (__fastcall ****v13)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  struct IApplicationView *v14; // rdx
  HWND v15; // rax
  BOOL v16; // eax
  GamingPosturePositioner *v17; // rcx
  struct IUnknown *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  const struct _tlgProvider_t *v21; // rax
  __int64 *v22; // rcx
  __int64 v23; // rax
  unsigned int i; // r15d
  __int64 v25; // rbx
  int (__fastcall *v26)(__int64, _QWORD, GUID *, struct IApplicationView **); // rdi
  GamingPosturePositioner *v27; // rcx
  struct IImmersiveMonitor *v29[2]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v30[96]; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v31[112]; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  struct IUnknown *v33; // [rsp+128h] [rbp+6Fh] BYREF
  struct IApplicationView *v34; // [rsp+130h] [rbp+77h] BYREF
  __int64 v35; // [rsp+138h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58959985>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58959985>::GetImpl'::`2'::impl) )
  {
    v30[80] = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v2 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
             (wil::ActivityThreadWatcher *)v31,
             "DisplaySettingsChange\\DispatchedWork");
      std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        (wil::ActivityThreadWatcher *)v30,
        (__int64)v2);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
      GamingPosturePositionerTelemetryProvider::RunningDispatchedWork<unsigned short const (&)[22]>(v3);
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v5 = GamingPosturePositionerTelemetryProvider::Provider(v4);
      if ( *(_DWORD *)v5 > 4u )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)v5,
          byte_1808629BB,
          0LL);
      }
    }
    v6 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(v6 + 184) )
    {
      v7 = 0;
      if ( *(_QWORD *)(v6 + 256) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61372256>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61372256>::GetImpl'::`2'::impl) )
        {
          WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                                  *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(*(_QWORD *)(a1 + 8) + 256LL),
                                  v8);
          v10 = IsIconic(WindowForView);
          v11 = *(__int64 (__fastcall *****)(ApplicationViewHelpers *, GUID *, __int64 *))(a1 + 8);
          if ( v10 )
          {
            GamingPosturePositioner::GetForegroundRootSwitchableView((__int64)v11, (__int64 *)&v33);
            if ( SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 256LL), v33) )
            {
              GamingPosturePositioner::HandleFallbackForMinimizedView(
                *(GamingPosturePositioner **)(a1 + 8),
                *(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 256LL));
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
          }
          else
          {
            GamingPosturePositioner::ArrangeViewForFullScreen((GamingPosturePositioner *)v11, v11[32]);
          }
          v7 = 1;
        }
        else
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59072773>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59072773>::GetImpl'::`2'::impl);
          v13 = *(__int64 (__fastcall *****)(ApplicationViewHelpers *, GUID *, __int64 *))(a1 + 8);
          if ( IsEnabled )
          {
            GamingPosturePositioner::GetForegroundRootSwitchableView((__int64)v13, (__int64 *)&v33);
            if ( SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 256LL), v33) )
            {
              v15 = (HWND)ApplicationViewHelpers::GetWindowForView(
                            *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(*(_QWORD *)(a1 + 8) + 256LL),
                            v14);
              v16 = IsIconic(v15);
              v17 = *(GamingPosturePositioner **)(a1 + 8);
              v18 = (struct IUnknown *)*((_QWORD *)v17 + 32);
              if ( v16 )
              {
                GamingPosturePositioner::HandleFallbackForMinimizedView(v17, v18);
              }
              else
              {
                GamingPosturePositioner::ArrangeViewForFullScreen(
                  v17,
                  (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v18);
              }
              v7 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) != 0;
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
          }
          else
          {
            GamingPosturePositioner::ArrangeViewForFullScreen((GamingPosturePositioner *)v13, v13[32]);
          }
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl)
        && !v7 )
      {
        GamingPosturePositionerTelemetryProvider::IgnoredDisplaySettingsChange<unsigned long const &,unsigned short const (&)[16]>(
          (_DWORD *)(a1 + 16),
          v19);
      }
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl)
           && !GetSystemMetrics(0x2000) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1866LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)0x8000FFFFLL);
    }
    std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v30);
  }
  else
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v21 = GamingPosturePositionerTelemetryProvider::Provider(v20);
      if ( *(_DWORD *)v21 > 4u )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)v21,
          byte_180862A59,
          0LL);
      }
    }
    GamingPosturePositioner::GetMainMonitor(*(_QWORD *)(a1 + 8), (__int64 *)v29);
    v35 = 0LL;
    v22 = *(__int64 **)(*(_QWORD *)(a1 + 8) + 192LL);
    v23 = *v22;
    v35 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v23 + 24))(v22, &v35) >= 0 )
    {
      LODWORD(v33) = 0;
      (*(void (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v35 + 24LL))(v35, &v33);
      for ( i = 0; i < (unsigned int)v33; ++i )
      {
        v34 = 0LL;
        v25 = v35;
        v26 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v35 + 32LL);
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v34);
        if ( v26(v25, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v34) >= 0
          && GamingPosturePositioner::IsViewManaged(
               *(GamingPosturePositioner **)(a1 + 8),
               (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v34)
          && !GamingPosturePositioner::IsWin32ApplicationView(v27, v34) )
        {
          GamingPosturePositioner::SetUwpViewFullScreen(
            *(GamingPosturePositioner **)(a1 + 8),
            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v34,
            (struct IImmersiveApplication **)v29[0]);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v35);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v29);
  }
  return 0LL;
}
