/*
 * XREFs of SHFusionLoadLibrary @ 0x180114688
 * Callers:
 *     DelayLoadCC @ 0x1801146E8 (DelayLoadCC.c)
 * Callees:
 *     SHActivateContext @ 0x1801144D0 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x180114540 (SHDeactivateContext.c)
 */

HMODULE SHFusionLoadLibrary()
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+30h] [rbp+8h] BYREF

  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  SHDeactivateContext(ulCookie);
  return Library;
}
