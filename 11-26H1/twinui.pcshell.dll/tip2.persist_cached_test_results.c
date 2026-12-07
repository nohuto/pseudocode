/*
 * XREFs of ?persist_cached_test_results@tip2@@YAXXZ
 * Callers:
 *     ?HandleProviderAppLaunchResult@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBU?$IAsyncOperation@_N@Foundation@56@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

void __fastcall tip2::persist_cached_test_results(tip2 *this)
{
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax

  ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
  if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
    || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
        (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
  {
    ProcAddress(0LL);
  }
}
