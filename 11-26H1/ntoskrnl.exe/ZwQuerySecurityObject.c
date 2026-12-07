/*
 * XREFs of ZwQuerySecurityObject
 * Callers:
 *     _RegRtlGetKeySecurity
 *     CmpCloneHwProfile
 *     CmpQueryFileSecurityDescriptor
 *     CmpSaveBootControlSet
 *     DifZwQuerySecurityObjectWrapper
 *     PiDevCfgGetKeySecurityDescriptor
 *     RtlIsUntrustedObject
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQuerySecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG Length,
        PULONG LengthNeeded)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
