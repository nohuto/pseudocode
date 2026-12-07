/*
 * XREFs of RtlEqualSid
 * Callers:
 *     RtlAppxIsFileOwnedByTrustedInstaller
 *     RtlGetAppContainerNamedObjectPath
 *     RtlpCompareKnownObjectAces
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpValidOwnerSubjectContext
 * Callees:
 *     memcmp
 */

BOOLEAN RtlEqualSid(PSID Sid1, PSID Sid2)
{
  return *(_WORD *)Sid1 == *(_WORD *)Sid2 && memcmp(Sid1, Sid2, 4LL * HIBYTE(*(_WORD *)Sid1) + 8) == 0;
}
