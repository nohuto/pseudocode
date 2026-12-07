/*
 * XREFs of AdtpPermissionBitPosition
 * Callers:
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildStagingReasonAuditStringInternal
 * Callees:
 *     <none>
 */

char __fastcall AdtpPermissionBitPosition(unsigned int a1)
{
  char result; // al
  unsigned int v2; // edx

  for ( result = 0; ; ++result )
  {
    v2 = a1;
    a1 >>= 1;
    if ( v2 < 2 )
    {
      break;
    }
  }
  return result;
}
