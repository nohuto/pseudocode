/*
 * XREFs of dllmain_dispatch
 * Callers:
 *     _DllMainCRTStartup
 * Callees:
 *     __scrt_dllmain_exception_filter
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DllMain
 *     DllMain_0
 *     dllmain_crt_dispatch
 */

BOOL __fastcall dllmain_dispatch(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v6; // ebx
  BOOL v7; // eax
  DWORD v8; // edx
  HINSTANCE v9; // rcx
  void *v10; // r8

  if ( !fdwReason && dword_180724998 <= 0 )
  {
    JUMPOUT(0x1802AA8C9LL);
  }
  if ( fdwReason - 1 <= 1 )
  {
    v6 = pRawDllMain ? ((__int64 (*)(void))pRawDllMain)() : 1;
    if ( !v6 || !(unsigned int)dllmain_crt_dispatch((__int64)hinstDLL, fdwReason, (__int64)lpvReserved) )
    {
      JUMPOUT(0x1802AA8BFLL);
    }
  }
  v7 = DllMain(hinstDLL, fdwReason, lpvReserved);
  if ( fdwReason == 1 && !v7 )
  {
    DllMain(hinstDLL, 0, lpvReserved);
    dllmain_crt_dispatch((__int64)hinstDLL, 0, (__int64)lpvReserved);
    if ( pRawDllMain )
    {
      ((void (__fastcall *)(HINSTANCE, _QWORD, LPVOID))pRawDllMain)(hinstDLL, 0LL, lpvReserved);
    }
  }
  return DllMain_0(v9, v8, v10);
}
