/*
 * XREFs of ?ShellComponentSetup@@YAXPEBG0@Z @ 0x180251420
 * Callers:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x1801463D4 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ShellComponentSetup(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rax

  Library = LoadLibraryExW(a1, 0LL, 0x800u);
  v4 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "DllInstall");
    if ( ProcAddress )
      ((void (__fastcall *)(__int64, const unsigned __int16 *))ProcAddress)(1LL, a2);
    FreeLibrary(v4);
  }
}
