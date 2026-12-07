/*
 * XREFs of BCryptHashData
 * Callers:
 *     RtlGenerateClass5Guid
 *     sub_140A234D0
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall BCryptHashData(BCRYPT_HASH_HANDLE hHash, PUCHAR pbInput, ULONG cbInput, ULONG dwFlags)
{
  NTSTATUS v7; // ebx

  v7 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
  {
    v7 = guard_dispatch_icall_no_overrides((__int64)hHash, pbInput, cbInput, 0LL);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
  }
  return v7;
}
