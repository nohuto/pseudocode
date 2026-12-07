/*
 * XREFs of SHFusionLoadLibrary
 * Callers:
 *     _GetProcFromComDlg
 *     DelayLoadCC
 * Callees:
 *     SHActivateContext
 *     SHDeactivateContext
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
  {
    return 0LL;
  }
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  SHDeactivateContext(ulCookie);
  return Library;
}
