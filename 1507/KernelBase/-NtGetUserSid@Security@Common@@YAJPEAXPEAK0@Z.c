/*
 * XREFs of ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18003B604
 * Callers:
 *     UpdatePackageStatusForUser @ 0x180001CB0 (UpdatePackageStatusForUser.c)
 *     GetPackageStatusForUser @ 0x180030270 (GetPackageStatusForUser.c)
 *     ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18003B50C (-NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18003DCFC (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Common::Security::NtGetUserSid(__int64 TokenHandle, ULONG *a2, unsigned int *a3, void *a4)
{
  __int64 v6; // rax
  NTSTATUS result; // eax
  PSID v8; // rbx
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-98h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-88h] BYREF

  v6 = -6LL;
  if ( TokenHandle )
    v6 = TokenHandle;
  result = NtQueryInformationToken((HANDLE)v6, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( result >= 0 )
  {
    v8 = TokenInformation[0];
    result = RtlCopySid(*a2, a3, TokenInformation[0]);
    if ( result >= 0 )
    {
      *a2 = RtlLengthSid(v8);
      return 0;
    }
  }
  return result;
}
