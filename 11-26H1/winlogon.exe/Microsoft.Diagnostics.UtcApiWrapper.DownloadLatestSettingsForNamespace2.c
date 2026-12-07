/*
 * XREFs of ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
        Microsoft::Diagnostics::UtcApiWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  FARPROC ProcAddress; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ProcAddress = (FARPROC)*((_QWORD *)this + 8);
  if ( ProcAddress )
  {
    return ProcAddress(*(_QWORD *)this, L"windows", L"diag_ondemand");
  }
  ProcAddress = GetProcAddress(*((HMODULE *)this + 1), "UtcDownloadLatestSettingsForNamespaceEx");
  *((_QWORD *)this + 8) = ProcAddress;
  if ( ProcAddress )
  {
    return ProcAddress(*(_QWORD *)this, L"windows", L"diag_ondemand");
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xC7,
             (__int64)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
             v5);
  }
}
