/*
 * XREFs of ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$HandlingView@AEAPEAUHWND__@@AEAY05$$CBGAEA_N_NI@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY05$$CBGAEA_N$$QEA_N$$QEAI@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@455@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 *     ?BringToFront@GamingApplicationViewCollection@@QEAAXPEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HasFallbackOccurredRecently@GamingPosturePositioner@@AEAA_NXZ
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsViewShownInSwitchers@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?ShouldImmediatelyMakeViewPrimary@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingPosturePositioner::HandleWin32ApplicationView(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  struct IApplicationView *v4; // rdx
  wil::ActivityThreadWatcher *v5; // rax
  HWND WindowForView; // r14
  struct IApplicationView *v7; // rdx
  int IsViewShownInSwitchers; // ebx
  __int64 v9; // rdx
  const char *v10; // r9
  struct IApplicationView *v11; // rdx
  __int64 (__fastcall *v12)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  void **v13; // rax
  struct IApplicationView *v14; // rdx
  const WCHAR *v15; // rdi
  const char *v16; // r9
  HANDLE v17; // rbx
  char *FileNameW; // rax
  const char *v19; // r9
  __int64 v20; // rcx
  const struct _tlgProvider_t *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  BOOL v24; // eax
  RTL_SRWLOCK *v25; // rcx
  int ViewPrimary; // eax
  const char *v27; // r9
  char v28; // [rsp+60h] [rbp-338h] BYREF
  _BYTE v29[3]; // [rsp+61h] [rbp-337h] BYREF
  DWORD v30; // [rsp+64h] [rbp-334h] BYREF
  DWORD dwProcessId; // [rsp+68h] [rbp-330h] BYREF
  DWORD dwSize; // [rsp+6Ch] [rbp-32Ch] BYREF
  const WCHAR *v33; // [rsp+70h] [rbp-328h] BYREF
  void *v34; // [rsp+78h] [rbp-320h] BYREF
  void *v35; // [rsp+80h] [rbp-318h] BYREF
  const WCHAR *v36; // [rsp+88h] [rbp-310h] BYREF
  const WCHAR *v37; // [rsp+90h] [rbp-308h] BYREF
  const WCHAR *v38; // [rsp+98h] [rbp-300h] BYREF
  HWND v39; // [rsp+A0h] [rbp-2F8h] BYREF
  int v40[2]; // [rsp+A8h] [rbp-2F0h] BYREF
  _BYTE v41[96]; // [rsp+B0h] [rbp-2E8h] BYREF
  _BYTE v42[80]; // [rsp+110h] [rbp-288h] BYREF
  WCHAR ExeName[264]; // [rsp+160h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v41[80] = 0;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v5 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
             (wil::ActivityThreadWatcher *)v42,
             "HandleWin32ApplicationView");
      std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        (wil::ActivityThreadWatcher *)v41,
        (__int64)v5);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v42);
    }
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, v4);
    v33 = (const WCHAR *)WindowForView;
    v30 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      LOBYTE(IsViewShownInSwitchers) = ApplicationViewHelpers::IsViewShownInSwitchers((ApplicationViewHelpers *)a2, v7);
      v29[0] = IsViewShownInSwitchers;
      if ( !(unsigned int)GetWindowBand((__int64)WindowForView, (__int64)&v30) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xB16,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          v10);
      }
      dwProcessId = v30;
      v28 = 0;
      GamingPosturePositionerTelemetryProvider::HandlingView<HWND__ * &,unsigned short const (&)[6],bool &,bool,unsigned int>(
        (__int64 *)&v33,
        v9,
        v29,
        &v28,
        (int *)&dwProcessId);
    }
    else
    {
      v33 = 0LL;
      v12 = (*a2)[17];
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v33);
      ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), void **))v12)(
        a2,
        v13);
      dwProcessId = 0;
      v15 = 0LL;
      v36 = 0LL;
      if ( WindowForView )
      {
        if ( !(unsigned int)GetWindowBand((__int64)WindowForView, (__int64)&v30) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xB23,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            v16);
        }
        if ( GetWindowThreadProcessId(WindowForView, &dwProcessId) )
        {
          v17 = OpenProcess(0x1000u, 0, dwProcessId);
          v35 = v17;
          if ( (((unsigned __int64)v17 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            memset_0(ExeName, 0, 0x208uLL);
            dwSize = 260;
            if ( QueryFullProcessImageNameW(v17, 0, ExeName, &dwSize) )
            {
              FileNameW = (char *)PathFindFileNameW(ExeName);
              if ( FileNameW )
              {
                wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  &v34,
                  FileNameW,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v19);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  (void **)&v36,
                  &v34);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v34);
                v15 = v36;
              }
            }
          }
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v35);
        }
      }
      IsViewShownInSwitchers = (unsigned __int8)ApplicationViewHelpers::IsViewShownInSwitchers(
                                                  (ApplicationViewHelpers *)a2,
                                                  v14);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        v21 = GamingPosturePositionerTelemetryProvider::Provider(v20);
        if ( *(_DWORD *)v21 > 4u )
        {
          dwSize = v30;
          LODWORD(v35) = IsViewShownInSwitchers;
          v37 = v15;
          LODWORD(v34) = dwProcessId;
          v38 = v33;
          v39 = WindowForView;
          *(_QWORD *)v40 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v21,
            byte_180862648,
            v22,
            v23,
            (__int64)v40,
            (__int64)&v39,
            &v38,
            (__int64)&v34,
            &v37,
            (__int64)&v35,
            (__int64)&dwSize);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v36);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
    }
    if ( (_BYTE)IsViewShownInSwitchers
      && v30 == 1
      && !ApplicationViewHelpers::HasRootSwitchableOwner((struct IUnknown *)a2, v11) )
    {
      v24 = IsIconic(WindowForView);
      v25 = (RTL_SRWLOCK *)((char *)this + 848);
      if ( v24 )
      {
        GamingApplicationViewCollection::AddView(v25, (struct IUnknown *)a2);
      }
      else
      {
        GamingApplicationViewCollection::BringToFront(v25, (struct IUnknown *)a2);
        if ( GamingPosturePositioner::HasFallbackOccurredRecently(this)
          || GamingPosturePositioner::ShouldImmediatelyMakeViewPrimary(this, (struct IApplicationView *)a2) )
        {
          ViewPrimary = GamingPosturePositioner::MakeViewPrimary(this, a2);
          if ( ViewPrimary < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2902LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)ViewPrimary);
          }
          GamingPosturePositioner::SetFocus(this, a2, 0);
        }
      }
    }
    std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v41);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB61,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v27);
  }
}
