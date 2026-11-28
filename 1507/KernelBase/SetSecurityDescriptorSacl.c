/*
 * XREFs of SetSecurityDescriptorSacl @ 0x180069C10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetSecurityDescriptorSacl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        BOOL bSaclPresent,
        PACL pSacl,
        BOOL bSaclDefaulted)
{
  int v4; // eax

  v4 = RtlSetSaclSecurityDescriptor(pSecurityDescriptor, bSaclPresent, pSacl, bSaclDefaulted);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
