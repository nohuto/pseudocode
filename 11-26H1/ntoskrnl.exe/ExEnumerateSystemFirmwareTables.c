/*
 * XREFs of ExEnumerateSystemFirmwareTables
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetSystemFirmwareTableInformation
 *     memmove
 */

NTSTATUS ExEnumerateSystemFirmwareTables(
        ULONG FirmwareTableProviderSignature,
        PVOID FirmwareTableBuffer,
        ULONG BufferLength,
        PULONG ReturnLength)
{
  unsigned int v9; // ebp
  char *Pool2; // rax
  ULONG *v11; // rbx
  NTSTATUS SystemFirmwareTableInformation; // edi
  int v13; // [rsp+78h] [rbp+10h] BYREF

  v13 = 0;
  if ( !FirmwareTableBuffer && BufferLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = BufferLength + 16;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLength + 16, 'TFRA');
  v11 = (ULONG *)Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *((_DWORD *)Pool2 + 3) = BufferLength;
  *(_DWORD *)Pool2 = FirmwareTableProviderSignature;
  *(_QWORD *)(Pool2 + 4) = 0LL;
  SystemFirmwareTableInformation = ExpGetSystemFirmwareTableInformation(Pool2, 0, v9, &v13);
  if ( (int)(SystemFirmwareTableInformation + 0x80000000) < 0
    || SystemFirmwareTableInformation == STATUS_BUFFER_TOO_SMALL )
  {
    if ( ReturnLength )
    {
      *ReturnLength = v11[3];
    }
    if ( SystemFirmwareTableInformation >= 0 )
    {
      if ( FirmwareTableBuffer )
      {
        memmove(FirmwareTableBuffer, v11 + 4, (unsigned int)(v13 - 16));
      }
    }
  }
  ExFreePoolWithTag(v11, 'TFRA');
  return SystemFirmwareTableInformation;
}
