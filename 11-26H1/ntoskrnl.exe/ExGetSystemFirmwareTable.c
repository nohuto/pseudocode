/*
 * XREFs of ExGetSystemFirmwareTable
 * Callers:
 *     IpmiHwpReadSpmiConfiguration
 *     IpmiLibReadSmbiosRecord38
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetSystemFirmwareTableInformation
 *     memmove
 */

NTSTATUS ExGetSystemFirmwareTable(
        ULONG FirmwareTableProviderSignature,
        ULONG FirmwareTableID,
        PVOID FirmwareTableBuffer,
        ULONG BufferLength,
        PULONG ReturnLength)
{
  unsigned int v10; // ebp
  ULONG *Pool2; // rax
  ULONG *v12; // rbx
  NTSTATUS SystemFirmwareTableInformation; // edi
  int v14; // [rsp+80h] [rbp+18h] BYREF

  v14 = 0;
  if ( !FirmwareTableBuffer && BufferLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = BufferLength + 16;
  Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLength + 16, 'TFRA');
  v12 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2[3] = BufferLength;
  *Pool2 = FirmwareTableProviderSignature;
  Pool2[1] = 1;
  Pool2[2] = FirmwareTableID;
  SystemFirmwareTableInformation = ExpGetSystemFirmwareTableInformation((char *)Pool2, 0, v10, &v14);
  if ( (int)(SystemFirmwareTableInformation + 0x80000000) < 0
    || SystemFirmwareTableInformation == STATUS_BUFFER_TOO_SMALL )
  {
    if ( ReturnLength )
    {
      *ReturnLength = v12[3];
    }
    if ( SystemFirmwareTableInformation >= 0 )
    {
      if ( FirmwareTableBuffer )
      {
        memmove(FirmwareTableBuffer, v12 + 4, (unsigned int)(v14 - 16));
      }
    }
  }
  ExFreePoolWithTag(v12, 'TFRA');
  return SystemFirmwareTableInformation;
}
