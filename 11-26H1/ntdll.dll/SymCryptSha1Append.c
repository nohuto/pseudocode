/*
 * XREFs of SymCryptSha1Append
 * Callers:
 *     RtlCreateServiceSid
 *     RtlCreateVirtualAccountSid
 *     RtlpA_SHAUpdate
 * Callees:
 *     SymCryptHashAppendInternal
 */

size_t __fastcall SymCryptSha1Append(unsigned int *a1, char *a2, size_t a3)
{
  return SymCryptHashAppendInternal((__int64)SymCryptSha1Algorithm_default, a1, a2, a3);
}
