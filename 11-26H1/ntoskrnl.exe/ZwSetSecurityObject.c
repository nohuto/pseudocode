/*
 * XREFs of ZwSetSecurityObject
 * Callers:
 *     _RegRtlSetKeySecurity
 *     BiCloseKey
 *     BiCreateKey
 *     BiOpenKey
 *     CmpApplyAdminSdOnHiveFiles
 *     CmpDoReDoRecord
 *     DifZwSetSecurityObjectWrapper
 *     IopApplySystemPartitionProt
 *     MiGetPagingFileHandle
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyDeviceKeys
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetSecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
