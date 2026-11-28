/*
 * XREFs of ?IsMiracastSupported@@YA_NXZ @ 0x180381D80
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1802FEF00 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     QueryMiracastDisplayDeviceSupport @ 0x1803814B0 (QueryMiracastDisplayDeviceSupport.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char IsMiracastSupported(void)
{
  char v0; // bl
  bool v1; // si
  HMODULE Library; // rax
  HMODULE v3; // rdi
  unsigned int (*ProcAddress)(void); // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  v6 = 0LL;
  v7 = 0;
  v0 = 0;
  if ( QueryMiracastDisplayDeviceSupport((__int64)&v6) >= 0 )
  {
    v1 = 0;
    Library = LoadLibraryExW(L"WiFiDisplay.dll", 0LL, 0x800u);
    v3 = Library;
    if ( Library )
    {
      ProcAddress = (unsigned int (*)(void))GetProcAddress(Library, "IsMiracastSupportedByWlan");
      if ( ProcAddress )
        v1 = ProcAddress() != 0;
      FreeLibrary(v3);
      if ( v1 )
        return 1;
    }
  }
  return v0;
}
