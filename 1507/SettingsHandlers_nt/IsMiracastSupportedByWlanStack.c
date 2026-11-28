/*
 * XREFs of IsMiracastSupportedByWlanStack @ 0x1801F0734
 * Callers:
 *     ?get_IsApplicable@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C67D0 (-get_IsApplicable@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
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
