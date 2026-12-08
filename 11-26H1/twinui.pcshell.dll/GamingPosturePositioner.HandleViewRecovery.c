/*
 * XREFs of ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@GamingPosturePositioner@@UEAAXXZ
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$BeginRecoveringViews@AEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?BringToFront@GamingApplicationViewCollection@@QEAAXPEAUIApplicationView@@@Z
 *     ?FinishedRecoveringViews@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetLastView@GamingApplicationViewCollection@@QEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?HandleApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?IsViewManaged@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
void __fastcall GamingPosturePositioner::HandleViewRecovery(GamingPosturePositioner *this)
{
  wil::ActivityThreadWatcher *v2; // rax
  __int64 *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  struct IUnknown *v6; // rdi
  unsigned int v7; // r15d
  __m128i si128; // xmm6
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, _QWORD, GUID *, struct IApplicationView **); // rsi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r9
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // rdx
  wil::ActivityThreadWatcher *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  const struct _tlgProvider_t *v23; // rax
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // rcx
  const struct _tlgProvider_t *v27; // rax
  __int64 v28; // r9
  int ViewPrimary; // eax
  __int64 (__fastcall ***v30)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  __int64 v31; // rcx
  const struct _tlgProvider_t *v32; // rax
  __int64 v33; // r9
  int v34; // eax
  __int64 v35; // rcx
  struct IApplicationView *v36; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C8h] BYREF
  int v38[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B8h] BYREF
  struct IUnknown *v40; // [rsp+58h] [rbp-B0h] BYREF
  HWND v41; // [rsp+60h] [rbp-A8h] BYREF
  struct IUnknown *v42[2]; // [rsp+68h] [rbp-A0h] BYREF
  char v43; // [rsp+78h] [rbp-90h]
  _BYTE v44[88]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v45[96]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v46[96]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v47[29]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v48; // [rsp+280h] [rbp+178h] BYREF
  __m128i v49; // [rsp+290h] [rbp+188h]
  _QWORD v50[7]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _QWORD *v51; // [rsp+2E0h] [rbp+1D8h]
  _QWORD v52[4]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v53[32]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+370h] [rbp+268h]

  v46[80] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    v2 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
           (wil::ActivityThreadWatcher *)v44,
           "HandleViewRecovery");
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v46,
      (__int64)v2);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v44);
  }
  *((_BYTE *)this + 786) = 1;
  v42[1] = (struct IUnknown *)this;
  v43 = 1;
  GamingPosturePositioner::GetForegroundRootSwitchableView((__int64)this, (__int64 *)v42);
  v39 = 0LL;
  v3 = (__int64 *)*((_QWORD *)this + 24);
  v4 = *v3;
  v39 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 24))(v3, &v39);
  v6 = v42[0];
  if ( v5 >= 0 )
  {
    LODWORD(v37) = 0;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 24LL))(v39, &v37);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::BeginRecoveringViews<unsigned int &>((int *)&v37);
    }
    v7 = 0;
    if ( (_DWORD)v37 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      do
      {
        v36 = 0LL;
        v9 = v39;
        v10 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v39 + 32LL);
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v36);
        if ( v10(v9, v7, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v36) >= 0
          && GamingPosturePositioner::IsViewManaged(
               this,
               (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v36) )
        {
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            v12 = GamingPosturePositionerTelemetryProvider::Provider(v11);
            if ( *(_DWORD *)v12 > 4u )
            {
              *(_QWORD *)v38 = v36;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                (__int64)v12,
                byte_1808632F8,
                0LL,
                v13,
                (__int64)v38);
            }
          }
          v41 = 0LL;
          v48 = 0LL;
          v49 = si128;
          LOBYTE(v48) = 0;
          v45[80] = 0;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            v50[0] = off_180792AD0;
            v50[1] = &v41;
            v51 = v50;
            GamingPosturePositioner::LogViewDiagnosticInfo(
              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v36,
              (__int64)v50);
            if ( v51 )
            {
              v14 = v50;
              LOBYTE(v14) = v51 != v50;
              (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v51 + 32LL))(v51, v14);
            }
            std::string::string(v52, "HWND=0x");
            v15 = std::ostringstream::ostringstream(v47, v52);
            v16 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v15);
            *(_QWORD *)v38 = v41;
            v17 = std::operator<<<std::ostringstream,unsigned __int64,0>(v16, (__int64 *)v38);
            v18 = std::ostringstream::str(v17, (__int64)v53);
            std::string::operator=(&v48, v18);
            std::string::_Tidy_deallocate((__int64)v53);
            std::ostringstream::`vbase destructor'((__int64)v47);
            std::string::_Tidy_deallocate((__int64)v52);
            v19 = (const char *)&v48;
            if ( v49.m128i_i64[1] > 0xFuLL )
            {
              v19 = (const char *)v48;
            }
            v20 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v44, v19);
            std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
              (wil::ActivityThreadWatcher *)v45,
              (__int64)v20);
            wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v44);
          }
          GamingPosturePositioner::HandleApplicationView(
            this,
            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v36);
          GamingPosturePositioner::GetRootSwitchableView(v21, (__int64 *)&v40, (struct IUnknown *)v36);
          if ( !SHIsSameObject(v40, v6) )
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
            {
              GamingPosturePositioner::SetViewCloaking(v36, (__int64)v41, 1u);
            }
            else
            {
              if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
              {
                v23 = GamingPosturePositionerTelemetryProvider::Provider(v22);
                if ( *(_DWORD *)v23 > 4u )
                {
                  *(_QWORD *)v38 = v36;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                    (__int64)v23,
                    byte_180863320,
                    0LL,
                    v24,
                    (__int64)v38);
                }
              }
              v25 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64, __int64))(*(_QWORD *)v36 + 96LL))(
                      v36,
                      1LL,
                      1LL);
              if ( v25 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  654LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                  (const char *)(unsigned int)v25);
              }
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
          std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v45);
          std::string::_Tidy_deallocate((__int64)&v48);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
        ++v7;
      }
      while ( v7 < (unsigned int)v37 );
    }
  }
  if ( v6
    && GamingPosturePositioner::IsViewManaged(
         this,
         (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v6) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v27 = GamingPosturePositionerTelemetryProvider::Provider(v26);
      if ( *(_DWORD *)v27 > 4u )
      {
        *(_QWORD *)v38 = v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          (__int64)v27,
          byte_180863394,
          0LL,
          v28,
          (__int64)v38);
      }
    }
    GamingApplicationViewCollection::BringToFront((RTL_SRWLOCK *)this + 106, v6);
    ViewPrimary = GamingPosturePositioner::MakeViewPrimary(
                    this,
                    (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v6);
    if ( ViewPrimary < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        667LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)ViewPrimary);
    }
  }
  else
  {
    GamingApplicationViewCollection::GetLastView((RTL_SRWLOCK *)this + 106, (__int64 *)&v40);
    v30 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v40;
    if ( v40 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        v32 = GamingPosturePositionerTelemetryProvider::Provider(v31);
        if ( *(_DWORD *)v32 > 4u )
        {
          *(_QWORD *)v38 = v30;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)v32,
            byte_180863353,
            0LL,
            v33,
            (__int64)v38);
        }
      }
      v34 = GamingPosturePositioner::MakeViewPrimary(this, v30);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          676LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v34);
      }
      GamingPosturePositioner::SetFocus(this, v30, 0);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    GamingPosturePositionerTelemetryProvider::FinishedRecoveringViews(v35);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v39);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v42);
  *((_BYTE *)this + 786) = 0;
  std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v46);
}
