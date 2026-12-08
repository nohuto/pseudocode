/*
 * XREFs of ?LaunchAppWithProgIdAndUriWithOpenWithSuppressed@ProtocolLauncher@Utils@@CAXPEBG0AEBVCorrelationVector@@@Z
 * Callers:
 *     ?LaunchUriWithCv@ProtocolLauncher@Utils@@QEAAXPEBG_JAEBVCorrelationVector@@@Z
 * Callees:
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AppLaunched@MeetAndChatTelemetry@@SAXPEBD@Z
 *     ?Extend@CorrelationVector@@QEBA?AV1@XZ
 *     ?ToString@CorrelationVector@@QEBAPEADAEAY0IB@D@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 *     winrt::impl::as_IServiceProvider__anonymous_namespace_::ShellExecuteSite_0_
 *     winrt::impl::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___
 */

// Hidden C++ exception states: #wind=1
void __fastcall Utils::ProtocolLauncher::LaunchAppWithProgIdAndUriWithOpenWithSuppressed(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        TraceLoggingCorrelationVector **a3)
{
  _QWORD *v6; // rbx
  const char *v7; // r9
  char *v8; // rax
  HINSTANCE v9; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v10; // [rsp+38h] [rbp-C8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  char v12[129]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( CompareStringOrdinal(a1, -1, L"Undecided", -1, 1) == 2 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      229LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)0x80070483LL);
  }
  v6 = operator new(40LL);
  winrt::impl::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___(v6);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>(v6 + 3, 1LL);
  *((_DWORD *)v6 + 8) = 128;
  *v6 = off_18079DF60;
  v6[1] = off_18079DF40;
  v6[2] = off_18079DF00;
  v10 = v6;
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 0;
  pExecInfo.fMask = 201327617;
  pExecInfo.lpClass = a1;
  pExecInfo.lpFile = a2;
  winrt::impl::as_IServiceProvider__anonymous_namespace_::ShellExecuteSite_0_(
    &v9,
    (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))v6);
  pExecInfo.hInstApp = v9;
  if ( v9 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v9);
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xF1,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      v7);
  }
  CorrelationVector::Extend(a3, (void **)&v9);
  v8 = CorrelationVector::ToString(a3, (char (*)[129])v12);
  MeetAndChatTelemetry::AppLaunched((const wchar_t *)v8);
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)&v9);
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
}
