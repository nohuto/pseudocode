/*
 * XREFs of FilterSpecFromMultiSz @ 0x18055A284
 * Callers:
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x180244188 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x180061708 (SHFusionLoadLibrary.c)
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall FilterSpecFromMultiSz(__int64 a1, __int64 a2, __int64 a3)
{
  HMODULE ProcAddress; // rax
  unsigned int v7; // ebx
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+20h] BYREF

  ulCookie = 0LL;
  ProcAddress = g_hinstCD;
  v7 = -2147467259;
  if ( g_hinstCD
    || (ProcAddress = SHFusionLoadLibrary(L"comdlg32.dll"), (g_hinstCD = ProcAddress) != 0LL)
    || (ProcAddress = LoadLibraryExW(L"comdlg32.dll", 0LL, 0), (g_hinstCD = ProcAddress) != 0LL) )
  {
    ProcAddress = (HMODULE)GetProcAddress(ProcAddress, (LPCSTR)0x65);
  }
  qword_18071A3C0 = (LPWSTR)ProcAddress;
  if ( ProcAddress )
  {
    SHActivateContext(&ulCookie);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64))qword_18071A3C0)(a1, a2, a3);
    SHDeactivateContext(ulCookie);
  }
  return v7;
}
