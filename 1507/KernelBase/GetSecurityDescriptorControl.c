/*
 * XREFs of GetSecurityDescriptorControl @ 0x1800437E0
 * Callers:
 *     BasepCopySecurityInformation @ 0x180044B74 (BasepCopySecurityInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorControl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSECURITY_DESCRIPTOR_CONTROL pControl,
        LPDWORD lpdwRevision)
{
  int ControlSecurityDescriptor; // eax

  ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(pSecurityDescriptor, pControl, lpdwRevision);
  if ( ControlSecurityDescriptor >= 0 )
    return 1;
  BaseSetLastNTError(ControlSecurityDescriptor);
  return 0;
}
