/*
 * XREFs of ?ReleasePrimaryView@GamingPosturePositioner@@AEAAX_N0@Z
 * Callers:
 *     ?ControlLost@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?HandleFallbackForMinimizedView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?HandleViewNoLongerTracked@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389890@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReleaseSecondaryView@GamingPosturePositioner@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetInterceptMoveAndSize@GamingPosturePositioner@@AEAAXPEAUHWND__@@_N@Z
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall GamingPosturePositioner::ReleasePrimaryView(GamingPosturePositioner *this, char a2, char a3)
{
  __int64 *v6; // rbx
  char IsEnabled; // al
  struct IApplicationView *v8; // rdx
  __int64 (__fastcall ***v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  char v16; // al
  struct IApplicationView *v17; // rcx
  int v18; // eax
  int v19; // eax
  const char *v20; // r9
  char v21; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v22[7]; // [rsp+41h] [rbp-87h] BYREF
  HWND WindowForView; // [rsp+48h] [rbp-80h] BYREF
  HWND v24; // [rsp+50h] [rbp-78h] BYREF
  int v25[2]; // [rsp+58h] [rbp-70h] BYREF
  int v26; // [rsp+62h] [rbp-66h]
  __int16 v27; // [rsp+66h] [rbp-62h]
  _QWORD v28[2]; // [rsp+70h] [rbp-58h] BYREF
  char v29; // [rsp+80h] [rbp-48h]
  char v30; // [rsp+81h] [rbp-47h]
  int v31; // [rsp+82h] [rbp-46h]
  __int16 v32; // [rsp+86h] [rbp-42h]
  _QWORD *v33; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v6 = (__int64 *)((char *)this + 256);
    if ( *((_QWORD *)this + 32) )
    {
      WindowForView = 0LL;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl);
      v9 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))*v6;
      if ( IsEnabled )
      {
        v28[0] = off_180792C20;
        v28[1] = &WindowForView;
        v29 = a2;
        v30 = a3;
        v31 = v26;
        v32 = v27;
        v33 = v28;
        GamingPosturePositioner::LogViewDiagnosticInfo(v9, (__int64)v28);
        if ( v33 )
        {
          v10 = v28;
          LOBYTE(v10) = v33 != v28;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v33 + 32LL))(v33, v10);
        }
      }
      else
      {
        WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(v9, v8);
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        v12 = GamingPosturePositionerTelemetryProvider::Provider(v11);
        if ( *(_DWORD *)v12 > 4u )
        {
          v21 = a3;
          v22[0] = a2;
          v24 = WindowForView;
          *(_QWORD *)v25 = *v6;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
            (__int64)v12,
            byte_180863019,
            v13,
            v14,
            (__int64)v25,
            (__int64)&v24,
            (__int64)v22,
            (__int64)&v21);
        }
      }
      if ( a3 )
      {
        if ( a2 )
        {
          if ( WindowForView )
          {
            v15 = DwmpTransitionWindow((__int64)WindowForView, 805306386LL);
            if ( v15 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1292LL,
                (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                (const char *)(unsigned int)v15);
            }
          }
        }
        v16 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl);
        v17 = (struct IApplicationView *)*v6;
        if ( v16 )
        {
          GamingPosturePositioner::SetViewCloaking(v17, (__int64)WindowForView, 1u);
        }
        else
        {
          v18 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64, __int64))(*(_QWORD *)v17 + 96LL))(
                  v17,
                  1LL,
                  1LL);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1301LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v18);
          }
        }
      }
      GamingPosturePositioner::SetInterceptMoveAndSize(this, (__int64)WindowForView, 0);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389890>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61389890>::GetImpl'::`2'::impl) )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)*v6 + 464LL))(*v6, 512LL, 0LL);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1310LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)v19);
        }
      }
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v6);
      *((_BYTE *)this + 788) = 0;
    }
    GamingPosturePositioner::ReleaseSecondaryView(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x526,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v20);
  }
}
