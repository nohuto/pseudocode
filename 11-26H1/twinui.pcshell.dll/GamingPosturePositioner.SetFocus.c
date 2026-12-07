/*
 * XREFs of ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 * Callers:
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _lambda_0fe5419d9ccfd7db8908df32b2723140_::operator()
 * Callees:
 *     ??$SkippedFocusingViewForNonZbidDesktopForeground@AEAPEAUHWND__@@I@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@$$QEAI@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61315275@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall GamingPosturePositioner::SetFocus(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        char a3)
{
  HWND ForegroundWindow; // rax
  struct IApplicationView *v7; // rdx
  __int64 WindowForView; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r9
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  bool v15; // zf
  __int64 (__fastcall *v16)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  int v17; // eax
  int v18; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall ***v19)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+38h] [rbp-21h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v21[7]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD *v22; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61315275>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61315275>::GetImpl'::`2'::impl)
    && !a3
    && (ForegroundWindow = GetForegroundWindow(), (v20[0] = (__int64)ForegroundWindow) != 0)
    && (v18 = 0, (unsigned int)GetWindowBand((__int64)ForegroundWindow, (__int64)&v18))
    && v18 != 1 )
  {
    LODWORD(v19) = v18;
    GamingPosturePositionerTelemetryProvider::SkippedFocusingViewForNonZbidDesktopForeground<HWND__ * &,unsigned int>(
      v20,
      (int *)&v19);
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v21[0] = off_1807929F0;
      v22 = v21;
      GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v21);
      if ( v22 )
      {
        v12 = v21;
        LOBYTE(v12) = v22 != v21;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v22 + 32LL))(v22, v12);
      }
    }
    else
    {
      WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v7);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        v10 = GamingPosturePositionerTelemetryProvider::Provider(v9);
        if ( *(_DWORD *)v10 > 4u )
        {
          v20[0] = WindowForView;
          v19 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            (__int64)v10,
            byte_180862422,
            0LL,
            v11,
            (__int64)&v19,
            (__int64)v20);
        }
      }
    }
    v13 = *((_QWORD *)this + 27);
    if ( v13 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3466LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v14);
      }
    }
    v15 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) == 0;
    v16 = (*a2)[6];
    if ( v15 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))v16)(a2);
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))v16)(a2);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3471LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    *((_BYTE *)this + 788) = 1;
  }
}
