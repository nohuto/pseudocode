/*
 * XREFs of ?ControlGainedForActivation@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$BeginGainingControl@AEAY0DE@$$CBDH@GamingPosturePositionerTelemetryProvider@@SAXAEAY0DE@$$CBD$$QEAH@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$SkippedGainingControlOfView@AEAPEAUHWND__@@AEAY0BG@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BG@$$CBG@Z
 *     ??$SkippedGainingControlOfView@AEAPEAUHWND__@@AEAY0BO@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BO@$$CBG@Z
 *     ??$SkippedGainingControlOfView@AEAPEAUHWND__@@AEAY0CE@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0CE@$$CBG@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?FinishedGainingControl@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?IsActivatedWithForegroundRights@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsBackgroundActivation@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall GamingPosturePositioner::ControlGainedForActivation(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a3,
        __int64 (__fastcall ***a4)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))
{
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  GamingPosturePositioner *v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  const char *v17; // rdx
  wil::ActivityThreadWatcher *v18; // rax
  GamingPosturePositioner *v19; // rcx
  WCHAR *v20; // rdx
  GamingPosturePositioner *v21; // rcx
  __int64 v22; // rcx
  const WCHAR *v23; // rdx
  WCHAR *v24; // rdx
  GamingPosturePositioner *v25; // rcx
  unsigned __int8 IsActivatedWithForegroundRights; // al
  struct IApplicationView *v27; // rdx
  GamingPosturePositioner *v28; // rcx
  GamingPosturePositioner *v29; // rcx
  struct IUnknown *v30; // rdx
  unsigned __int8 v31; // al
  __int64 (__fastcall ***v32)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+30h] [rbp-278h] BYREF
  __int64 (__fastcall ***v33)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+38h] [rbp-270h] BYREF
  _BYTE v34[96]; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v35[80]; // [rsp+A0h] [rbp-208h] BYREF
  _QWORD v36[29]; // [rsp+F0h] [rbp-1B8h] BYREF
  __int128 v37; // [rsp+1D8h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+1E8h] [rbp-C0h]
  _QWORD v39[7]; // [rsp+200h] [rbp-A8h] BYREF
  _QWORD *v40; // [rsp+238h] [rbp-70h]
  _QWORD v41[4]; // [rsp+240h] [rbp-68h] BYREF
  _BYTE v42[32]; // [rsp+260h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 768) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      885LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    v9 = GamingPosturePositionerTelemetryProvider::Provider(v8);
    if ( *(_DWORD *)v9 > 4u )
    {
      v32 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)v9,
        byte_18086341E,
        0LL,
        v10,
        (__int64)&v32);
    }
  }
  v37 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v37) = 0;
  v34[80] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    LODWORD(v33) = 1;
    GamingPosturePositionerTelemetryProvider::BeginGainingControl<char const (&)[52],int>((__int64)v11, &v33);
    v32 = 0LL;
    v39[0] = off_180792B60;
    v39[1] = &v32;
    v40 = v39;
    GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v39);
    if ( v40 )
    {
      v12 = v39;
      LOBYTE(v12) = v40 != v39;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v40 + 32LL))(v40, v12);
    }
    std::string::string(v41, "ControlGainedForActivation\\HWND=0x");
    v13 = std::ostringstream::ostringstream(v36, v41);
    v14 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v13);
    v33 = v32;
    v15 = std::operator<<<std::ostringstream,unsigned __int64,0>(v14, (__int64 *)&v33);
    v16 = std::ostringstream::str(v15, (__int64)v42);
    std::string::operator=(&v37, v16);
    std::string::_Tidy_deallocate((__int64)v42);
    std::ostringstream::`vbase destructor'((__int64)v36);
    std::string::_Tidy_deallocate((__int64)v41);
    v17 = (const char *)&v37;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v17 = (const char *)v37;
    }
    v18 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v35, v17);
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v34,
      (__int64)v18);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v35);
    if ( GamingPosturePositioner::IsWin32ApplicationView(v19, (struct IApplicationView *)a2) )
    {
      GamingPosturePositionerTelemetryProvider::SkippedGainingControlOfView<HWND__ * &,unsigned short const (&)[36]>(
        (__int64 *)&v32,
        v20);
    }
    else if ( GamingPosturePositioner::IsBackgroundActivation(v21, (struct IApplicationView *)v20, a4) )
    {
      GamingPosturePositionerTelemetryProvider::SkippedGainingControlOfView<HWND__ * &,unsigned short const (&)[22]>(
        (__int64 *)&v32,
        v23);
    }
    else if ( SHIsSameObject((struct IUnknown *)a2, *(struct IUnknown **)(a1 + 224)) )
    {
      GamingPosturePositionerTelemetryProvider::SkippedGainingControlOfView<HWND__ * &,unsigned short const (&)[30]>(
        (__int64 *)&v32,
        v24);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(a1 + 224));
    }
    else
    {
      IsActivatedWithForegroundRights = GamingPosturePositioner::IsActivatedWithForegroundRights(
                                          v25,
                                          (struct IApplicationView *)v24,
                                          a4);
      GamingPosturePositioner::HandleUwpApplicationView((RTL_SRWLOCK *)(a1 - 16), a2, IsActivatedWithForegroundRights);
    }
    GamingPosturePositionerTelemetryProvider::FinishedGainingControl(v22);
  }
  else if ( !GamingPosturePositioner::IsWin32ApplicationView(v11, (struct IApplicationView *)a2)
         && !GamingPosturePositioner::IsBackgroundActivation(v28, v27, a4) )
  {
    v30 = *(struct IUnknown **)(a1 + 224);
    if ( v30 && SHIsSameObject((struct IUnknown *)a2, v30) )
    {
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(a1 + 224));
      std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v34);
      std::string::_Tidy_deallocate((__int64)&v37);
      return 0LL;
    }
    v31 = GamingPosturePositioner::IsActivatedWithForegroundRights(v29, (struct IApplicationView *)v30, a4);
    GamingPosturePositioner::HandleUwpApplicationView((RTL_SRWLOCK *)(a1 - 16), a2, v31);
  }
  std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v34);
  std::string::_Tidy_deallocate((__int64)&v37);
  return 0LL;
}
