/*
 * XREFs of FsRtlGetSupportedFeatures
 * Callers:
 *     IopQueryInformation
 *     IopXxxControlFile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS FsRtlGetSupportedFeatures(PDEVICE_OBJECT DeviceObject, PULONG SupportedFeatures)
{
  NTSTATUS result; // eax

  result = 0;
  *SupportedFeatures = 0;
  if ( FltMgrCallbacks )
  {
    return guard_dispatch_icall_no_overrides((__int64)DeviceObject);
  }
  return result;
}
