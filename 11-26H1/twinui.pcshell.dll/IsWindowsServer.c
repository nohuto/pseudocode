/*
 * XREFs of ?IsWindowsServer@@YA_NXZ
 * Callers:
 *     ?IsAllowedSku@@YA_NXZ
 *     ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

bool IsWindowsServer(void)
{
  ULONGLONG v0; // rax
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  *(_OWORD *)&VersionInformation.dwMajorVersion = 0LL;
  memset_0(VersionInformation.szCSDVersion, 0, sizeof(VersionInformation.szCSDVersion));
  *(_DWORD *)&VersionInformation.wSuiteMask = 0x10000;
  *(_DWORD *)&VersionInformation.wServicePackMajor = 0;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  return !VerifyVersionInfoW(&VersionInformation, 0x80u, v0);
}
