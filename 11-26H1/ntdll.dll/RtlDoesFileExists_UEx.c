/*
 * XREFs of RtlDoesFileExists_UEx
 * Callers:
 *     RtlDoesFileExists_U
 *     RtlDosSearchPath_U
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpCheckDeviceName
 *     RtlpGetMUIRedirectedFilePathInternal
 * Callees:
 *     RtlDoesFileExists_UstrEx
 *     wcslen
 */

bool __fastcall RtlDoesFileExists_UEx(const wchar_t *a1, char a2)
{
  size_t v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = 0LL;
  v5[1] = a1;
  if ( !a1 )
  {
    return RtlDoesFileExists_UstrEx((int)v5, a2);
  }
  v3 = wcslen(a1);
  if ( v3 <= 0x7FFE )
  {
    LOWORD(v5[0]) = 2 * v3;
    WORD1(v5[0]) = 2 * v3 + 2;
    return RtlDoesFileExists_UstrEx((int)v5, a2);
  }
  return 0;
}
