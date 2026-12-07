/*
 * XREFs of ?ControlLost@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$BeginLosingControl@AEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$LostControlOfCurrentlyShownView@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?FinishedLosingControl@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReleasePrimaryView@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?RemoveView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall GamingPosturePositioner::ControlLost(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  wil::ActivityThreadWatcher *v7; // rax
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  unsigned int v10; // edi
  __m128i si128; // xmm6
  int (__fastcall *v12)(__int64, _QWORD, GUID *, struct IUnknown **); // rbx
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  const char *v18; // rdx
  wil::ActivityThreadWatcher *v19; // rax
  struct IUnknown *Ptr; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  const char *v23; // r9
  struct IUnknown *v24; // [rsp+30h] [rbp-308h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-300h] BYREF
  HWND v26; // [rsp+40h] [rbp-2F8h] BYREF
  HWND v27; // [rsp+48h] [rbp-2F0h] BYREF
  _BYTE v28[80]; // [rsp+50h] [rbp-2E8h] BYREF
  _BYTE v29[96]; // [rsp+A0h] [rbp-298h] BYREF
  _BYTE v30[96]; // [rsp+100h] [rbp-238h] BYREF
  _QWORD v31[29]; // [rsp+160h] [rbp-1D8h] BYREF
  __int128 v32; // [rsp+248h] [rbp-F0h] BYREF
  __m128i v33; // [rsp+258h] [rbp-E0h]
  _QWORD v34[7]; // [rsp+270h] [rbp-C8h] BYREF
  _QWORD *v35; // [rsp+2A8h] [rbp-90h]
  _QWORD v36[4]; // [rsp+2B0h] [rbp-88h] BYREF
  _BYTE v37[32]; // [rsp+2D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v30[80] = 0;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v7 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
             (wil::ActivityThreadWatcher *)v28,
             "ControlLost");
      std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        (wil::ActivityThreadWatcher *)v30,
        (__int64)v7);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v9 = GamingPosturePositionerTelemetryProvider::Provider(v8);
      if ( *(_DWORD *)v9 > 4u )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)v9,
          byte_180863403,
          0LL);
      }
    }
    *a4 = 0LL;
    v25 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v25);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::BeginLosingControl<unsigned int &>((int *)&v25);
    }
    v10 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    while ( v10 < v25 )
    {
      v24 = 0LL;
      v12 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)a2 + 32LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v24);
      if ( v12(a2, v10, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v24) >= 0 )
      {
        v26 = 0LL;
        v32 = 0LL;
        v33 = si128;
        LOBYTE(v32) = 0;
        v29[80] = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          v34[0] = off_180792BF0;
          v34[1] = &v26;
          v35 = v34;
          GamingPosturePositioner::LogViewDiagnosticInfo(
            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v24,
            (__int64)v34);
          if ( v35 )
          {
            v13 = v34;
            LOBYTE(v13) = v35 != v34;
            (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v35 + 32LL))(v35, v13);
          }
          std::string::string(v36, "HWND=0x");
          v14 = std::ostringstream::ostringstream(v31, v36);
          v15 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v14);
          v27 = v26;
          v16 = std::operator<<<std::ostringstream,unsigned __int64,0>(v15, (__int64 *)&v27);
          v17 = std::ostringstream::str(v16, (__int64)v37);
          std::string::operator=(&v32, v17);
          std::string::_Tidy_deallocate((__int64)v37);
          std::ostringstream::`vbase destructor'((__int64)v31);
          std::string::_Tidy_deallocate((__int64)v36);
          v18 = (const char *)&v32;
          if ( v33.m128i_i64[1] > 0xFuLL )
          {
            v18 = (const char *)v32;
          }
          v19 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v28, v18);
          std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
            (wil::ActivityThreadWatcher *)v29,
            (__int64)v19);
          wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
        }
        GamingApplicationViewCollection::RemoveView(a1 + 104, v24);
        GamingApplicationViewCollection::RemoveView(a1 + 100, v24);
        GamingPosturePositioner::SetViewCloaking((struct IApplicationView *)v24, (__int64)v26, 0);
        Ptr = (struct IUnknown *)a1[30].Ptr;
        if ( Ptr && SHIsSameObject(v24, Ptr) )
        {
          GamingPosturePositioner::ReleasePrimaryView((GamingPosturePositioner *)&a1[-2], 0, 0);
          if ( (unsigned int)IsGamingFullScreenExperienceActive(v21) )
          {
            GamingPosturePositioner::HandleViewFallback((GamingPosturePositioner *)&a1[-2], 1);
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            GamingPosturePositionerTelemetryProvider::LostControlOfCurrentlyShownView<HWND__ * &>((__int64 *)&v26);
          }
        }
        std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v29);
        std::string::_Tidy_deallocate((__int64)&v32);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
      ++v10;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::FinishedLosingControl(v22);
    }
    std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v30);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x42A,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v23);
  }
}
