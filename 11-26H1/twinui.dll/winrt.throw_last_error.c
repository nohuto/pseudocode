/*
 * XREFs of ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z
 * Callees:
 *     ??0CAtlException@ATL@@QEAA@J@Z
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
  v5 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v7, v4);
  winrt::throw_hresult(*v5, (unsigned int *)this, v6);
}
