/*
 * XREFs of GetModuleHandleExA @ 0x1800666C0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 *     BasepGetModuleHandleExParameterValidation @ 0x180024260 (BasepGetModuleHandleExParameterValidation.c)
 *     BasepGetModuleHandleExW @ 0x180024320 (BasepGetModuleHandleExW.c)
 */

BOOL __stdcall GetModuleHandleExA(DWORD dwFlags, LPCSTR lpModuleName, HMODULE *phModule)
{
  CHAR *Buffer; // rdi
  char v5; // si
  int ModuleHandle; // eax
  int v7; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  Buffer = (CHAR *)lpModuleName;
  v5 = dwFlags;
  ModuleHandle = BasepGetModuleHandleExParameterValidation(dwFlags, (__int64)lpModuleName, (PVOID *)phModule);
  if ( ModuleHandle == 1 )
    return 0;
  if ( ModuleHandle == 2 )
    return 1;
  if ( (v5 & 4) == 0 )
  {
    if ( (unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, Buffer) )
    {
      Buffer = (CHAR *)UnicodeString.Buffer;
      goto LABEL_4;
    }
    return 0;
  }
LABEL_4:
  v7 = BasepGetModuleHandleExW(v5, (WCHAR *)Buffer, phModule);
  if ( (v5 & 4) == 0 )
    RtlFreeUnicodeString(&UnicodeString);
  return v7;
}
