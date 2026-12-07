/*
 * XREFs of AdtpEtwBuildDashString
 * Callers:
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildMultiSzStringListString
 *     AdtpPackageParameters
 * Callees:
 *     <none>
 */

int *__fastcall AdtpEtwBuildDashString(_QWORD *a1)
{
  int *result; // rax

  result = &dword_14001522C;
  a1[1] = 4LL;
  *a1 = &dword_14001522C;
  return result;
}
