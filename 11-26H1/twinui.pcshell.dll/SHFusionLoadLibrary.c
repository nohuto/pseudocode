/*
 * XREFs of SHFusionLoadLibrary
 * Callers:
 *     DelayLoadCC
 * Callees:
 *     SHActivateContext
 *     SHDeactivateContext
 */

HMODULE SHFusionLoadLibrary()
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+30h] [rbp+8h] BYREF

  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
  {
    return 0LL;
  }
  Library = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  SHDeactivateContext(ulCookie);
  return Library;
}
