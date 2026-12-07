/*
 * XREFs of GetEnvironmentVariableW
 * Callers:
 *     SmpHardlinkTargetSystemDll
 * Callees:
 *     BaseSetLastNTError
 */

DWORD GetEnvironmentVariableW(LPCWSTR lpName, LPWSTR lpBuffer, DWORD nSize)
{
  SIZE_T v4; // rax
  NTSTATUS v5; // eax
  DWORD result; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  ReturnLength = 0LL;
  v4 = wcslen(L"SystemDllPath");
  v5 = RtlQueryEnvironmentVariable(0LL, L"SystemDllPath", v4, lpBuffer, 0x40uLL, &ReturnLength);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == STATUS_BUFFER_TOO_SMALL )
  {
    result = ReturnLength;
    if ( ReturnLength <= 0xFFFFFFFF )
    {
      return result;
    }
    v5 = STATUS_UNSUCCESSFUL;
  }
  BaseSetLastNTError(v5);
  return 0;
}
