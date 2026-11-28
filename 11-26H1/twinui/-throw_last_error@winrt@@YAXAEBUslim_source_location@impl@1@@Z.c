/*
 * XREFs of ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x1802082B0
 * Callers:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z @ 0x1801FD35C (--$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z.c)
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z @ 0x180208024 (-submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x18010761A (GetLastError_0.c)
 *     ??0CAtlException@ATL@@QEAA@J@Z @ 0x1801FE454 (--0CAtlException@ATL@@QEAA@J@Z.c)
 *     ?hresult_from_win32@impl@winrt@@YAHI@Z @ 0x180207A08 (-hresult_from_win32@impl@winrt@@YAHI@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180208084 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

void __fastcall __noreturn winrt::throw_last_error(winrt *this, const struct winrt::impl::slim_source_location *a2)
{
  DWORD LastError_0; // eax
  int v4; // eax
  unsigned int *v5; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  LastError_0 = GetLastError_0();
  v4 = winrt::impl::hresult_from_win32((winrt::impl *)LastError_0);
  v5 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v6, v4);
  winrt::throw_hresult(*v5, (unsigned int *)this);
}
