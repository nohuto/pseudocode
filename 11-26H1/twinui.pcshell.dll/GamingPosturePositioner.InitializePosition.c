/*
 * XREFs of ?InitializePosition@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$SkippedInitializingPositionOfView@AEAPEAUHWND__@@AEAY0BG@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BG@$$CBG@Z
 *     ??$SkippedInitializingPositionOfView@AEAPEAUHWND__@@AEAY0CE@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0CE@$$CBG@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?IsActivatedWithForegroundRights@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsBackgroundActivation@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall GamingPosturePositioner::InitializePosition(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **),
        struct IPresentationRequestedArgs *a4)
{
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  const char *v13; // rdx
  wil::ActivityThreadWatcher *v14; // rax
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // r9
  GamingPosturePositioner *v18; // rcx
  struct IApplicationView *v19; // rdx
  GamingPosturePositioner *v20; // rcx
  WCHAR *v21; // rdx
  GamingPosturePositioner *v22; // rcx
  struct IApplicationView *v23; // rdx
  GamingPosturePositioner *v24; // rcx
  unsigned __int8 IsActivatedWithForegroundRights; // al
  __int64 (__fastcall ***v26)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+30h] [rbp-278h] BYREF
  __int64 (__fastcall ***v27)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+38h] [rbp-270h] BYREF
  _BYTE v28[96]; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v29[80]; // [rsp+A0h] [rbp-208h] BYREF
  _QWORD v30[29]; // [rsp+F0h] [rbp-1B8h] BYREF
  __int128 v31; // [rsp+1D8h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+1E8h] [rbp-C0h]
  _QWORD v33[7]; // [rsp+200h] [rbp-A8h] BYREF
  _QWORD *v34; // [rsp+238h] [rbp-70h]
  _QWORD v35[4]; // [rsp+240h] [rbp-68h] BYREF
  _BYTE v36[32]; // [rsp+260h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  if ( !*((_BYTE *)this + 768) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      823LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v26 = 0LL;
  v31 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v31) = 0;
  v28[80] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    v33[0] = off_180792B90;
    v33[1] = &v26;
    v34 = v33;
    GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v33);
    if ( v34 )
    {
      v8 = v33;
      LOBYTE(v8) = v34 != v33;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v34 + 32LL))(v34, v8);
    }
    std::string::string(v35, "InitializePosition\\HWND=0x");
    v9 = std::ostringstream::ostringstream(v30, v35);
    v10 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v9);
    v27 = v26;
    v11 = std::operator<<<std::ostringstream,unsigned __int64,0>(v10, (__int64 *)&v27);
    v12 = std::ostringstream::str(v11, (__int64)v36);
    std::string::operator=(&v31, v12);
    std::string::_Tidy_deallocate((__int64)v36);
    std::ostringstream::`vbase destructor'((__int64)v30);
    std::string::_Tidy_deallocate((__int64)v35);
    v13 = (const char *)&v31;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v13 = (const char *)v31;
    }
    v14 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v29, v13);
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v28,
      (__int64)v14);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    v16 = GamingPosturePositionerTelemetryProvider::Provider(v15);
    if ( *(_DWORD *)v16 > 4u )
    {
      v27 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)v16,
        byte_1808633DB,
        0LL,
        v17,
        (__int64)&v27);
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    if ( GamingPosturePositioner::IsWin32ApplicationView(v18, (struct IApplicationView *)a2)
      || GamingPosturePositioner::IsBackgroundActivation(v24, v23, a3) )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( !GamingPosturePositioner::IsWin32ApplicationView(v18, (struct IApplicationView *)a2) )
  {
    if ( GamingPosturePositioner::IsBackgroundActivation(v20, v19, a3) )
    {
      GamingPosturePositionerTelemetryProvider::SkippedInitializingPositionOfView<HWND__ * &,unsigned short const (&)[22]>(
        (__int64 *)&v26,
        v21);
      goto LABEL_20;
    }
LABEL_19:
    IsActivatedWithForegroundRights = GamingPosturePositioner::IsActivatedWithForegroundRights(
                                        v22,
                                        (struct IApplicationView *)v21,
                                        a3);
    GamingPosturePositioner::HandleUwpApplicationView((RTL_SRWLOCK *)this - 2, a2, IsActivatedWithForegroundRights);
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
      (__int64 *)this + 28,
      (struct IUnknown *)a2);
    std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v28);
    std::string::_Tidy_deallocate((__int64)&v31);
    return 0LL;
  }
  GamingPosturePositionerTelemetryProvider::SkippedInitializingPositionOfView<HWND__ * &,unsigned short const (&)[36]>(
    (__int64 *)&v26,
    (const WCHAR *)v19);
LABEL_20:
  std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v28);
  std::string::_Tidy_deallocate((__int64)&v31);
  return 0LL;
}
