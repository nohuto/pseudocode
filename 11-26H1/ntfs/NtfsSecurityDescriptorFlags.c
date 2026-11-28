/*
 * XREFs of NtfsSecurityDescriptorFlags @ 0x140195F50
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x140195CA0 (GetSharedSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSecurityDescriptorFlags(PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  unsigned int v1; // ebx
  BOOLEAN SaclPresent; // [rsp+38h] [rbp+10h] BYREF
  BOOLEAN SaclDefaulted; // [rsp+40h] [rbp+18h] BYREF
  PACL pAcl; // [rsp+48h] [rbp+20h] BYREF

  v1 = 0;
  pAcl = 0LL;
  SaclDefaulted = 0;
  SaclPresent = 0;
  RtlGetDaclSecurityDescriptor(SecurityDescriptor, &SaclPresent, &pAcl, &SaclDefaulted);
  if ( !SaclPresent || !RtlOwnerAcesPresent(pAcl) )
    v1 = 1;
  SaclPresent = 0;
  RtlGetSaclSecurityDescriptor(SecurityDescriptor, &SaclPresent, &pAcl, &SaclDefaulted);
  if ( !SaclPresent || !RtlFindAceByType(pAcl, 0x11u, 0LL) )
    v1 |= 2u;
  if ( !SaclPresent || !RtlFindAceByType(pAcl, 0x15u, 0LL) )
    v1 |= 4u;
  return v1;
}
