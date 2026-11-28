/*
 * XREFs of IsMiracastSupportedByWlanStack @ 0x18052EE18
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180477F80 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool IsMiracastSupportedByWlanStack()
{
  bool v0; // bl
  HMODULE Library; // rax
  HMODULE v2; // rdi
  FARPROC ProcAddress; // rax

  v0 = 0;
  Library = LoadLibraryExW(L"WiFiDisplay.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "IsMiracastSupportedByWlan");
    if ( ProcAddress )
      v0 = ((unsigned int (__fastcall *)(FARPROC))ProcAddress)(ProcAddress) != 0;
    FreeLibrary(v2);
  }
  return v0;
}
