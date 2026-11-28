/*
 * XREFs of SetErrorMode @ 0x18000E2C0
 * Callers:
 *     GetLongPathNameW @ 0x180008C90 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18000AF50 (GetShortPathNameW.c)
 *     GetFileVersionInfoExW @ 0x18000DF00 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18000E150 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsW @ 0x180068BB0 (PathFileExistsW.c)
 *     LoadCodePageAsDLL @ 0x1800A3D34 (LoadCodePageAsDLL.c)
 *     PathFileExistsA @ 0x1800AC430 (PathFileExistsA.c)
 * Callees:
 *     GetErrorMode @ 0x18000E320 (GetErrorMode.c)
 */

UINT __stdcall SetErrorMode(UINT uMode)
{
  UINT ErrorMode; // eax
  UINT v3; // edi
  UINT v4; // ebx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  ErrorMode = GetErrorMode();
  v3 = ErrorMode;
  if ( (uMode & 1) != 0 )
    v4 = uMode & 0xFFFFFFFE;
  else
    v4 = uMode | 1;
  ProcessInformation = ErrorMode & 4 | v4;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  return v3;
}
