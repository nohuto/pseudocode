/*
 * XREFs of IsValidSecurityDescriptor @ 0x180060950
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall IsValidSecurityDescriptor(PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  if ( RtlValidSecurityDescriptor(pSecurityDescriptor) )
    return 1;
  BaseSetLastNTError(-1073741703);
  return 0;
}
