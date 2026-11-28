/*
 * XREFs of ?IsWuAccessAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180570050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::IsWuAccessAllowed(SystemSettings::Environment *this, bool *a2)
{
  HMODULE LibraryW; // rax
  HMODULE v4; // rsi
  FARPROC ProcAddress; // rax
  WCHAR LibFileName[8]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v8; // [rsp+34h] [rbp-34h]
  CHAR ProcName[24]; // [rsp+38h] [rbp-30h] BYREF

  wmemcpy(LibFileName, (const wchar_t *)L"WuaExt.dll", 10);
  *(_BYTE *)this = 1;
  strcpy(ProcName, "IsWuAppDisabledByPolicy");
  v8 = *(_WORD *)L"";
  LibraryW = LoadLibraryW(LibFileName);
  v4 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = GetProcAddress(LibraryW, ProcName);
    if ( ProcAddress && ((unsigned int (__fastcall *)(FARPROC))ProcAddress)(ProcAddress) )
      *(_BYTE *)this = 0;
    FreeLibrary(v4);
  }
  else
  {
    *(_BYTE *)this = 0;
  }
  return 0LL;
}
