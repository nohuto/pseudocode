/*
 * XREFs of RtlSetControlSecurityDescriptor
 * Callers:
 *     DrvDbGetRegistrarSecurityDescriptor
 *     RtlpSysVolCreateSecurityDescriptor
 * Callees:
 *     <none>
 */

NTSTATUS RtlSetControlSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsOfInterest,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsToSet)
{
  if ( (ControlBitsOfInterest & 0xC03F) != 0 || (~ControlBitsOfInterest & ControlBitsToSet) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *((_WORD *)SecurityDescriptor + 1) = ControlBitsToSet | ~ControlBitsOfInterest & *((_WORD *)SecurityDescriptor + 1);
  return 0;
}
