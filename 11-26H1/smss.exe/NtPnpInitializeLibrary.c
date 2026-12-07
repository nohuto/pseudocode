/*
 * XREFs of NtPnpInitializeLibrary
 * Callers:
 *     SmpRunSecureKernelTrustlets
 * Callees:
 *     <none>
 */

NTSTATUS NtPnpInitializeLibrary()
{
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+7h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+27h] BYREF

  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0LL;
  if ( NtPnpDeviceApiDriverHandle )
  {
    return STATUS_ALREADY_INITIALIZED;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Device\\DeviceApi\\CMApi");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  return NtCreateFile(
           &NtPnpDeviceApiDriverHandle,
           GENERIC_READ,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           0,
           FILE_OPEN,
           0,
           0LL,
           0);
}
