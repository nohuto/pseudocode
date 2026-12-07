/*
 * XREFs of ?HandleViewNoLongerTracked@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$HandlingViewNoLongerTracked@AEAPEAUHWND__@@AEAPEAU1@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@0@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59720924@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContainView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 *     ?GetRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReleasePrimaryView@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?RemoveView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingPosturePositioner::HandleViewNoLongerTracked(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a3)
{
  __int64 (__fastcall ***v6)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  __int64 v7; // rcx
  __int64 *RootSwitchableView; // rax
  struct IApplicationView *v9; // rdx
  struct IUnknown *v10; // rdx
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 *v15; // rax
  int ViewPrimary; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  const struct _tlgProvider_t *v22; // rax
  __int64 v23; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  struct IUnknown *v25; // [rsp+70h] [rbp+40h] BYREF
  __int64 v26; // [rsp+80h] [rbp+50h] BYREF
  __int64 (__fastcall ***WindowForView)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+88h] [rbp+58h] BYREF

  v26 = a3;
  v6 = 0LL;
  v25 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    RootSwitchableView = GamingPosturePositioner::GetRootSwitchableView(v7, (__int64 *)&WindowForView, (__int64)a2);
    wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
      (__int64 *)&v25,
      RootSwitchableView);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&WindowForView);
    WindowForView = 0LL;
    v6 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v25;
    if ( v25 && !SHIsSameObject((struct IUnknown *)a2, v25) )
    {
      WindowForView = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))ApplicationViewHelpers::GetWindowForView(
                                                                                               a2,
                                                                                               v9);
    }
    GamingPosturePositionerTelemetryProvider::HandlingViewNoLongerTracked<HWND__ * &,HWND__ * &>(
      &v26,
      (__int64 *)&WindowForView);
  }
  GamingApplicationViewCollection::RemoveView((RTL_SRWLOCK *)this + 106, (struct IUnknown *)a2);
  v10 = (struct IUnknown *)*((_QWORD *)this + 32);
  if ( v10 && SHIsSameObject((struct IUnknown *)a2, v10) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v12 = GamingPosturePositionerTelemetryProvider::Provider(v11);
      if ( *(_DWORD *)v12 > 4u )
      {
        WindowForView = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          (__int64)v12,
          byte_180862508,
          0LL,
          v13,
          (__int64)&WindowForView);
      }
    }
    GamingPosturePositioner::ReleasePrimaryView(this, 0, 0);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v15 = GamingPosturePositioner::GetRootSwitchableView(v14, (__int64 *)&WindowForView, (__int64)a2);
      wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
        (__int64 *)&v25,
        v15);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&WindowForView);
      v6 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v25;
    }
    if ( v6 && GamingApplicationViewCollection::ContainView((RTL_SRWLOCK *)this + 106, (struct IUnknown *)v6) )
    {
      ViewPrimary = GamingPosturePositioner::MakeViewPrimary(this, v6);
      v17 = retaddr;
      if ( ViewPrimary < 0 )
      {
        v18 = 4054LL;
LABEL_30:
        wil::details::in1diag3::_Log_Hr(
          v17,
          v18,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)ViewPrimary);
      }
    }
    else
    {
      GamingPosturePositioner::HandleViewFallback(this, 1);
    }
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59720924>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59720924>::GetImpl'::`2'::impl) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v20 = GamingPosturePositioner::GetRootSwitchableView(v19, (__int64 *)&WindowForView, (__int64)a2);
      wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
        (__int64 *)&v25,
        v20);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&WindowForView);
      v6 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v25;
    }
    if ( v6 && SHIsSameObject(*((struct IUnknown **)this + 32), (struct IUnknown *)v6) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        GamingPosturePositioner::SetViewCloaking((struct IApplicationView *)a2, a3, 0);
      }
      else
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          v22 = GamingPosturePositionerTelemetryProvider::Provider(v21);
          if ( *(_DWORD *)v22 > 4u )
          {
            WindowForView = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              (__int64)v22,
              byte_1808624B4,
              0LL,
              v23,
              (__int64)&WindowForView);
          }
        }
        ViewPrimary = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64))(*a2)[12])(
                        a2,
                        1LL);
        v17 = retaddr;
        if ( ViewPrimary < 0 )
        {
          v18 = 4079LL;
          goto LABEL_30;
        }
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
}
