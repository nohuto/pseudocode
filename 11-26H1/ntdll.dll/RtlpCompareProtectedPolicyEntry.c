/*
 * XREFs of RtlpCompareProtectedPolicyEntry
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 */

int __fastcall RtlpCompareProtectedPolicyEntry(const void *a1, const void *a2)
{
  return memcmp(a1, a2, 0x10uLL);
}
