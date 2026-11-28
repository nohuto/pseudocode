/*
 * XREFs of SHFusionLoadLibrary @ 0x1800F1F50
 * Callers:
 *     DelayLoadCC @ 0x1800F1F14 (DelayLoadCC.c)
 * Callees:
 *     SHActivateContext @ 0x1800F1FA8 (SHActivateContext.c)
 */

HMODULE SHFusionLoadLibrary()
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+30h] [rbp+8h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(L"comctl32.dll", 0LL, 0);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
