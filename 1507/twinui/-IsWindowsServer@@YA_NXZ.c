/*
 * XREFs of ?IsWindowsServer@@YA_NXZ @ 0x1800F7CAC
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC6E0 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800F7810 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

bool IsWindowsServer(void)
{
  ULONGLONG v0; // rax
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  memset(&VersionInformation.dwMajorVersion, 0, 18);
  memset_0(&VersionInformation.szCSDVersion[1], 0, 0xFEuLL);
  *(_DWORD *)&VersionInformation.wServicePackMajor = 0;
  *(_DWORD *)&VersionInformation.wSuiteMask = 0x10000;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  return !VerifyVersionInfoW(&VersionInformation, 0x80u, v0);
}
