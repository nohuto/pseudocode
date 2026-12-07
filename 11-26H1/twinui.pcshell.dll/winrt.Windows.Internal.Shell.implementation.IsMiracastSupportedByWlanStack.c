/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::IsMiracastSupportedByWlanStack
 * Callers:
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool winrt::Windows::Internal::Shell::implementation::IsMiracastSupportedByWlanStack()
{
  bool v0; // bl
  HMODULE Library; // rax
  HMODULE v2; // rdi
  unsigned int (*ProcAddress)(void); // rax

  v0 = 0;
  Library = LoadLibraryExW(L"WiFiDisplay.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    ProcAddress = (unsigned int (*)(void))GetProcAddress(Library, "IsMiracastSupportedByWlan");
    if ( ProcAddress )
    {
      v0 = ProcAddress() != 0;
    }
    FreeLibrary(v2);
  }
  return v0;
}
