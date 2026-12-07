/*
 * XREFs of BCryptImportKeyPair
 * Callers:
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall BCryptImportKeyPair(
        BCRYPT_ALG_HANDLE hAlgorithm,
        BCRYPT_KEY_HANDLE hImportKey,
        LPCWSTR pszBlobType,
        BCRYPT_KEY_HANDLE *phKey,
        PUCHAR pbInput,
        ULONG cbInput,
        ULONG dwFlags)
{
  NTSTATUS v9; // ebx
  int v12; // [rsp+30h] [rbp-18h]

  v9 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
  {
    v12 = 0;
    v9 = guard_dispatch_icall_no_overrides((__int64)hAlgorithm, 0LL, L"RSAPUBLICBLOB", phKey, pbInput, cbInput, v12);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
  }
  return v9;
}
