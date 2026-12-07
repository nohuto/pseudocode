/*
 * XREFs of RtlSetSecurityObject
 * Callers:
 *     <none>
 * Callees:
 *     RtlpSetSecurityObject
 */

NTSTATUS RtlSetSecurityObject(
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR ModificationDescriptor,
        PSECURITY_DESCRIPTOR *ObjectsSecurityDescriptor,
        PGENERIC_MAPPING GenericMapping,
        HANDLE TokenHandle)
{
  return RtlpSetSecurityObject(
           0LL,
           SecurityInformation,
           (__int64)ModificationDescriptor,
           ObjectsSecurityDescriptor,
           0,
           0,
           (__int64)GenericMapping,
           TokenHandle);
}
