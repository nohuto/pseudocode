/*
 * XREFs of SHFusionLoadLibrary @ 0x180061708
 * Callers:
 *     DelayLoadCC @ 0x18006183C (DelayLoadCC.c)
 *     FilterSpecFromMultiSz @ 0x18055A284 (FilterSpecFromMultiSz.c)
 * Callees:
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0);
  SHDeactivateContext(ulCookie);
  return Library;
}
