/*
 * XREFs of ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ??$check_bool@_N@winrt@@YA_N_NAEBUslim_source_location@impl@0@@Z
 *     ??$check_bool@H@winrt@@YAHHAEBUslim_source_location@impl@0@@Z
 *     ??$check_bool@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@winrt@@YA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@V123@AEBUslim_source_location@impl@0@@Z
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z
 *     ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ
 *     ?create_threadpool_wait@signal_awaiter@impl@winrt@@AEAAXXZ
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z
 *     Util::TryOpenFileMappingAsStreamForWindowAsync$_ResumeCoro$1
 * Callees:
 *     ??0hresult@winrt@@QEAA@H@Z
 *     ?hresult_from_win32@impl@winrt@@YAHI@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     GetLastError_0
 */

void __fastcall __noreturn winrt::throw_last_error(winrt *this, const struct winrt::impl::slim_source_location *a2)
{
  DWORD LastError_0; // eax
  int v4; // eax
  unsigned int *v5; // rax
  __int64 v6; // r8
  char v7; // [rsp+38h] [rbp+10h] BYREF

  LastError_0 = GetLastError_0();
  v4 = winrt::impl::hresult_from_win32((winrt::impl *)LastError_0);
  v5 = (unsigned int *)winrt::hresult::hresult((winrt::hresult *)&v7, v4);
  winrt::throw_hresult(*v5, (unsigned int *)this, v6);
}
