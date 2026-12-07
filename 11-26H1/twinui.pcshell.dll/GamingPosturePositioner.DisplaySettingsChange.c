/*
 * XREFs of ?DisplaySettingsChange@GamingPosturePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VGamingPosturePositioner@@@?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVGamingPosturePositioner@@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$IgnoredDisplaySettingsChange@AEAKAEAY0BB@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAKAEAY0BB@$$CBG@Z
 *     ??$IgnoredDisplaySettingsChange@AEAKAEAY0BC@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAKAEAY0BC@$$CBG@Z
 *     ??$MonitorWorkAreaChanged@AEAKAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAKAEAJ111@Z
 *     ??$OnDisplaySettingsChanged@AEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@AEAK@GamingPosturePositionerTelemetryProvider@@SAXAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@AEAK@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58959985@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60814688@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreationThreadDispatcher::RunAsync__lambda_cc5cc17958734899a32b4d44ff3eb7bb___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GamingPosturePositioner::DisplaySettingsChange(__int64 a1, struct IUnknown *a2, int a3)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 result; // rax
  wil::ActivityThreadWatcher *v8; // rax
  int v9; // eax
  const char *v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  struct IUnknown *v17; // rax
  int v18; // edi
  char IsEnabled; // al
  volatile int *v20; // rsi
  int v21; // eax
  __int64 v22; // rdx
  int v23; // [rsp+50h] [rbp-148h] BYREF
  struct IUnknown *v24; // [rsp+58h] [rbp-140h] BYREF
  int v25; // [rsp+60h] [rbp-138h] BYREF
  int v26; // [rsp+68h] [rbp-130h] BYREF
  int v27; // [rsp+70h] [rbp-128h] BYREF
  int v28; // [rsp+74h] [rbp-124h] BYREF
  int v29; // [rsp+78h] [rbp-120h] BYREF
  __int64 v30; // [rsp+80h] [rbp-118h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, _QWORD *); // [rsp+88h] [rbp-110h]
  int v32; // [rsp+90h] [rbp-108h]
  _BYTE v33[96]; // [rsp+A0h] [rbp-F8h] BYREF
  _BYTE v34[80]; // [rsp+100h] [rbp-98h] BYREF
  int v35[4]; // [rsp+150h] [rbp-48h] BYREF
  int v36; // [rsp+160h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v26 = a3;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))(a1 - 24);
  if ( !*(_BYTE *)(a1 - 24 + 784) )
  {
    return 0LL;
  }
  try
  {
    v23 = 0;
    v33[80] = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v8 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
             (wil::ActivityThreadWatcher *)v34,
             "DisplaySettingsChange");
      std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        (wil::ActivityThreadWatcher *)v33,
        (__int64)v8);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v34);
      v9 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[1].QueryInterface)(a2, &v23);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1806LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v9);
      }
      GamingPosturePositionerTelemetryProvider::OnDisplaySettingsChanged<enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &,unsigned long &>(
        &v26,
        &v23);
    }
    if ( (a3 & 0x38) == 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        GamingPosturePositionerTelemetryProvider::IgnoredDisplaySettingsChange<unsigned long &,unsigned short const (&)[17]>(
          &v23,
          v22);
      }
      goto LABEL_13;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58959985>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58959985>::GetImpl'::`2'::impl) )
    {
      if ( !*(_QWORD *)(a1 + 160) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl)
          && !GetSystemMetrics(0x2000) )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1819LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)0x8000FFFFLL);
        }
LABEL_13:
        std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
        return 0LL;
      }
      GamingPosturePositioner::GetMainMonitor((__int64)v6, (__int64 *)&v24);
      if ( !SHIsSameObject(a2, v24) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          GamingPosturePositionerTelemetryProvider::IgnoredDisplaySettingsChange<unsigned long &,unsigned short const (&)[18]>(
            &v23,
            v11);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
        std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
        return 0LL;
      }
      *(_OWORD *)v35 = 0LL;
      v12 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v24->lpVtbl[3].Release)(v24, v35);
      if ( v12 >= 0 )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          v14 = GamingPosturePositionerTelemetryProvider::Provider(v13);
          if ( *(_DWORD *)v14 > 4u )
          {
            v26 = a3;
            v27 = v35[3];
            v28 = v35[2];
            v29 = v35[1];
            v25 = v35[0];
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v14,
              byte_1808629F0,
              v15,
              v16,
              (__int64)&v25,
              (__int64)&v29,
              (__int64)&v28,
              (__int64)&v27,
              (__int64)&v26);
          }
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl) )
        {
          GamingPosturePositionerTelemetryProvider::MonitorWorkAreaChanged<unsigned long &,long &,long &,long &,long &>(
            &v23,
            v35,
            (unsigned int *)&v35[1],
            (unsigned int *)&v35[2],
            &v35[3]);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1836LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v12);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
    }
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(&v24, v6);
    v17 = v24;
    v24 = 0LL;
    *(_QWORD *)v35 = v17;
    *(_QWORD *)&v35[2] = v6;
    v18 = v23;
    v36 = v23;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl);
    v20 = *(volatile int **)(a1 + 856);
    if ( IsEnabled )
    {
      wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
        &v30,
        (__int64 *)v35);
      v31 = v6;
      v32 = v18;
      v21 = CreationThreadDispatcher::RunAsync__lambda_cc5cc17958734899a32b4d44ff3eb7bb___(v20, (__int64)&v30);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1965LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v21);
      }
    }
    else
    {
      wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
        &v30,
        (__int64 *)v35);
      v31 = v6;
      v32 = v18;
      CreationThreadDispatcher::RunAsync__lambda_cc5cc17958734899a32b4d44ff3eb7bb___(v20, (__int64)&v30);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v35);
    goto LABEL_13;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7BE,
                           (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                           v10);
  }
  return result;
}
