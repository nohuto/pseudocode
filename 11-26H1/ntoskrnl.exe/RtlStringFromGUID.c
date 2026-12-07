/*
 * XREFs of RtlStringFromGUID
 * Callers:
 *     BapdpRegisterFwUpdateResults
 *     IopMountCimfsLayer
 *     PiInitFirmwareResources
 *     PipHardwareConfigInit
 *     RamdiskCreateSymbolicLink
 *     SepSecureBootSetRegistryKey
 *     VhdInitialize
 * Callees:
 *     RtlStringFromGUIDEx
 */

NTSTATUS __stdcall RtlStringFromGUID(const GUID *const Guid, PUNICODE_STRING GuidString)
{
  return RtlStringFromGUIDEx((PGUID)Guid, GuidString, 1u);
}
