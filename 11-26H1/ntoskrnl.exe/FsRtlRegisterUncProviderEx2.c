/*
 * XREFs of FsRtlRegisterUncProviderEx2
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpRegisterUncProvider
 */

NTSTATUS FsRtlRegisterUncProviderEx2(
        PCUNICODE_STRING RedirDevName,
        PDEVICE_OBJECT DeviceObject,
        const FSRTL_UNC_PROVIDER_REGISTRATION *Registration,
        PHANDLE MupHandle)
{
  if ( Registration->Version >= 0x200u )
  {
    return FsRtlpRegisterUncProvider((__int64)RedirDevName, (__int64)DeviceObject, (__int64)Registration, MupHandle);
  }
  *MupHandle = (HANDLE)-1LL;
  return STATUS_INVALID_PARAMETER;
}
