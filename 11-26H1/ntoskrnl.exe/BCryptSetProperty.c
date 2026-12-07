/*
 * XREFs of BCryptSetProperty
 * Callers:
 *     SecureDump_SymmetricEncryptionSetup
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall BCryptSetProperty(
        BCRYPT_HANDLE hObject,
        LPCWSTR pszProperty,
        PUCHAR pbInput,
        ULONG cbInput,
        ULONG dwFlags)
{
  NTSTATUS v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]

  v7 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
  {
    v9 = 0;
    v7 = guard_dispatch_icall_no_overrides((__int64)hObject, L"MessageBlockLength", pbInput, 4LL, v9);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
  }
  return v7;
}
