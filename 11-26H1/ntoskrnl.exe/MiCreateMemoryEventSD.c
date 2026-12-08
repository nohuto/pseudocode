/*
 * XREFs of MiCreateMemoryEventSD
 * Callers:
 *     MiInitializeMemoryEvents
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MmGetCurrentProcessorColor
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 */

__int64 __fastcall MiCreateMemoryEventSD(PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  int Acl; // edi
  ULONG v3; // ebx
  ULONG v4; // ebx
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebp
  int CurrentProcessorColor; // eax
  ACL *PoolMm; // rax
  ACL *v10; // rbx

  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl >= 0 )
  {
    v3 = RtlLengthSid(SeAllRestrictedAppPackagesSid);
    v4 = RtlLengthSid(SeAllAppPackagesSid) + v3;
    v5 = RtlLengthSid(SeWorldSid) + v4;
    v6 = RtlLengthSid(SeAliasAdminsSid) + v5;
    v7 = v6 + RtlLengthSid(SeLocalSystemSid) + 68;
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = (ACL *)ExAllocatePoolMm(256LL, v7, 1818452292LL, CurrentProcessorColor | 0x80000000);
    v10 = PoolMm;
    if ( PoolMm )
    {
      Acl = RtlCreateAcl(PoolMm, v7, 2u);
      if ( Acl < 0
        || (Acl = RtlpAddKnownAce(v10, 2u, 0, 1179649, (unsigned __int8 *)SeWorldSid, 0), Acl < 0)
        || (Acl = RtlpAddKnownAce(v10, 2u, 0, 2031619, (unsigned __int8 *)SeAliasAdminsSid, 0), Acl < 0)
        || (Acl = RtlpAddKnownAce(v10, 2u, 0, 2031619, (unsigned __int8 *)SeLocalSystemSid, 0), Acl < 0)
        || (Acl = RtlpAddKnownAce(v10, 2u, 0, 1179649, (unsigned __int8 *)SeAllAppPackagesSid, 0), Acl < 0)
        || (Acl = RtlpAddKnownAce(v10, 2u, 0, 1179649, (unsigned __int8 *)SeAllRestrictedAppPackagesSid, 0), Acl < 0)
        || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v10, 0), Acl < 0) )
      {
        ExFreePoolWithTag(v10, 0);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)Acl;
}
