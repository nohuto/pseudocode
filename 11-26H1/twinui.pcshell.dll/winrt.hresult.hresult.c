/*
 * XREFs of ??0hresult@winrt@@QEAA@H@Z
 * Callers:
 *     ??$check_win32@K@winrt@@YAXKAEBUslim_source_location@impl@0@@Z
 *     ?await_resume@awaitable@?1???$resume_foreground@UDispatcherQueue@System@Windows@winrt@@@wil@@YA?A_PAEBUDispatcherQueue@System@Windows@winrt@@W4DispatcherQueuePriority@456@@Z@QEBAXXZ
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 * Callees:
 *     <none>
 */

winrt::hresult *__fastcall winrt::hresult::hresult(winrt::hresult *this, int a2)
{
  *(_DWORD *)this = a2;
  return this;
}
