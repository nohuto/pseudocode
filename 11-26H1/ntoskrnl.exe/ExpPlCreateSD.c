/*
 * XREFs of ExpPlCreateSD
 * Callers:
 *     ExpPlRunOnceInit
 * Callees:
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 */

__int64 ExpPlCreateSD()
{
  NTSTATUS Acl; // ecx

  Acl = RtlCreateAcl(&Dacl, 0x59u, 2u);
  if ( Acl >= 0 )
  {
    Acl = RtlAddAccessAllowedAce(&Dacl, 2u, 1u, SeWorldSid);
    if ( Acl >= 0 )
    {
      Acl = RtlCreateSecurityDescriptor(&unk_140E28C10, 1u);
      if ( Acl >= 0 )
      {
        Acl = RtlSetDaclSecurityDescriptor(&unk_140E28C10, 1u, &Dacl, 0);
        if ( Acl >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)Acl;
}
