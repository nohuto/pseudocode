/*
 * XREFs of ?LaunchUriWithCv@ProtocolLauncher@Utils@@QEAAXPEBG_JAEBVCorrelationVector@@@Z
 * Callers:
 *     ?EnsureWindow@ApplicationFlyoutView@@AEAAPEAUHWND__@@_JAEBVCorrelationVector@@@Z
 * Callees:
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1UriLaunch@MeetAndChatTelemetry@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Extend@CorrelationVector@@QEBA?AV1@XZ
 *     ?Increment@CorrelationVector@@QEAAAEBV1@XZ
 *     ?LaunchAppWithProgIdAndUriWithOpenWithSuppressed@ProtocolLauncher@Utils@@CAXPEBG0AEBVCorrelationVector@@@Z
 *     ?Query@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartActivity@UriLaunch@MeetAndChatTelemetry@@QEAAXPEBG0AEBVCorrelationVector@@@Z
 *     ?Stop@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@CorrelationVector@@QEBAPEADAEAY0IB@D@Z
 *     ?TryEnsurePackageRegistered@ProtocolLauncher@Utils@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
void __fastcall Utils::ProtocolLauncher::LaunchUriWithCv(
        const unsigned __int16 **this,
        const unsigned __int16 *a2,
        __int64 a3,
        TraceLoggingCorrelationVector **a4)
{
  const unsigned __int16 *v7; // rbx
  TraceLoggingCorrelationVector **v8; // rax
  __int64 v9; // rcx
  const char *v10; // rax
  int v11; // eax
  TraceLoggingCorrelationVector **v12; // rax
  DWORD v13; // edx
  int v14; // [rsp+20h] [rbp-E0h]
  void *v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v17; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[40]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+80h] [rbp-80h] BYREF
  char v20[129]; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int16 v21[1024]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A98h] [rbp+998h]

  CorrelationVector::Extend(a4, &v15);
  v7 = *this;
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::UriLaunch::`vftable';
  MeetAndChatTelemetry::UriLaunch::StartActivity(
    (MeetAndChatTelemetry::UriLaunch *)v19,
    v7,
    a2,
    (TraceLoggingCorrelationVector **)&v15);
  v8 = CorrelationVector::Increment((TraceLoggingCorrelationVector **)&v15);
  CorrelationVector::ToString(v8, (char (*)[129])v20);
  Utils::ProtocolLauncher::TryEnsurePackageRegistered((Utils::ProtocolLauncher *)this);
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, a2);
  winrt::Windows::Foundation::Uri::Uri(
    (winrt::Windows::Foundation::Uri *)&v16,
    (const struct winrt::param::hstring *)v18);
  v9 = *winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::Query(
          &v16,
          &v17);
  if ( v9 )
  {
    LODWORD(v9) = *(_DWORD *)(v9 + 4);
  }
  v10 = (const char *)L"&";
  if ( (unsigned int)v9 <= 1 )
  {
    v10 = L"?";
  }
  v11 = StringCchPrintfW(v21, 1024LL, L"%s%sstartTime=%I64d&cv=%hs", a2, v10, a3, v20);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      356LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v11,
      v14);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
  v12 = CorrelationVector::Increment((TraceLoggingCorrelationVector **)&v15);
  Utils::ProtocolLauncher::LaunchAppWithProgIdAndUriWithOpenWithSuppressed(*this, v21, v12);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v19,
    v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  MeetAndChatTelemetry::UriLaunch::~UriLaunch(v19);
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(&v15);
}
