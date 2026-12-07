/*
 * XREFs of RtlpNeedCurrentDirectoryForExePath
 * Callers:
 *     RtlGetExePath
 * Callees:
 *     RtlQueryEnvironmentVariable
 *     wcschr
 */

bool __fastcall RtlpNeedCurrentDirectoryForExePath(const wchar_t *a1)
{
  ULONG_PTR ReturnLength; // [rsp+48h] [rbp+10h] BYREF

  ReturnLength = 0LL;
  return wcschr(a1, 0x5Cu)
      || RtlQueryEnvironmentVariable(0LL, L"NoDefaultCurrentDirectoryInExePath", 0x22uLL, 0LL, 0LL, &ReturnLength) == STATUS_VARIABLE_NOT_FOUND;
}
