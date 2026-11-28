/*
 * XREFs of SHFusionLoadLibrary @ 0x1800C2DE8
 * Callers:
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     _GetProcFromComDlg @ 0x18057B838 (_GetProcFromComDlg.c)
 * Callees:
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  SHDeactivateContext(ulCookie);
  return Library;
}
