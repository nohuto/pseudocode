/*
 * XREFs of DllMain_0 @ 0x1802AA87E
 * Callers:
 *     dllmain_dispatch @ 0x1802AA7B4 (dllmain_dispatch.c)
 * Callees:
 *     dllmain_crt_dispatch @ 0x1802AA5D0 (dllmain_crt_dispatch.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// positive sp value has been detected, the output may be wrong!
BOOL __stdcall DllMain_0(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v3; // ebx
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64, _QWORD); // r15

  if ( !v4 || v4 == 3 )
  {
    v3 = dllmain_crt_dispatch(v6, v4, v5);
    if ( v3 )
    {
      if ( v7 )
        return v7(v6, v4);
      else
        return 1;
    }
  }
  return v3;
}
