/*
 * XREFs of dllmain_dispatch
 * Callers:
 *     _DllMainCRTStartup
 * Callees:
 *     __scrt_dllmain_exception_filter
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DllMain
 *     dllmain_crt_dispatch
 */

__int64 __fastcall dllmain_dispatch(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  unsigned int v7; // ebx
  BOOL v8; // eax

  if ( !fdwReason && dword_1801254E0 <= 0 )
  {
    return 0LL;
  }
  if ( fdwReason - 1 > 1
    || (pRawDllMain ? (v7 = pRawDllMain(hinstDLL, fdwReason, lpvReserved)) : (v7 = 1),
        v7 && (v7 = dllmain_crt_dispatch((__int64)hinstDLL, fdwReason, (__int64)lpvReserved)) != 0) )
  {
    v8 = DllMain(hinstDLL, fdwReason, lpvReserved);
    v7 = v8;
    if ( fdwReason == 1 && !v8 )
    {
      DllMain(hinstDLL, 0, lpvReserved);
      dllmain_crt_dispatch((__int64)hinstDLL, 0, (__int64)lpvReserved);
      if ( pRawDllMain )
      {
        pRawDllMain(hinstDLL, 0LL, lpvReserved);
      }
    }
    if ( !fdwReason || fdwReason == 3 )
    {
      v7 = dllmain_crt_dispatch((__int64)hinstDLL, fdwReason, (__int64)lpvReserved);
      if ( v7 )
      {
        if ( pRawDllMain )
        {
          return (unsigned int)pRawDllMain(hinstDLL, fdwReason, lpvReserved);
        }
        else
        {
          return 1;
        }
      }
    }
  }
  return v7;
}
