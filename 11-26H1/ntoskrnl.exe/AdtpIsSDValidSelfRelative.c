/*
 * XREFs of AdtpIsSDValidSelfRelative
 * Callers:
 *     AdtpBuildAccessReasonAuditString
 * Callees:
 *     RtlGetControlSecurityDescriptor
 *     RtlValidSecurityDescriptor
 */

NTSTATUS __fastcall AdtpIsSDValidSelfRelative(PSECURITY_DESCRIPTOR SecurityDescriptor, bool *a2)
{
  NTSTATUS result; // eax
  USHORT Control; // [rsp+30h] [rbp+8h] BYREF
  ULONG Revision; // [rsp+40h] [rbp+18h] BYREF

  if ( !SecurityDescriptor )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidSecurityDescriptor(SecurityDescriptor) )
  {
    return STATUS_INVALID_SECURITY_DESCR;
  }
  result = 0;
  if ( a2 )
  {
    Control = 0;
    result = RtlGetControlSecurityDescriptor(SecurityDescriptor, &Control, &Revision);
    if ( result >= 0 )
    {
      *a2 = (Control & 0x8000u) != 0;
    }
  }
  return result;
}
