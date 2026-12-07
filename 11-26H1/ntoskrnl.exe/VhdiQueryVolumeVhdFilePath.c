/*
 * XREFs of VhdiQueryVolumeVhdFilePath
 * Callers:
 *     VhdiInitializeBootDisk
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwDeviceIoControlFile
 */

void *__fastcall VhdiQueryVolumeVhdFilePath(HANDLE FileHandle)
{
  ULONG OutputBufferLength; // edi
  PVOID OutputBuffer; // rax
  void *v5; // rbx
  NTSTATUS v6; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  if ( !FileHandle )
  {
    return 0LL;
  }
  for ( OutputBufferLength = 520; ; OutputBufferLength *= 2 )
  {
    OutputBuffer = ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputBufferLength, 'BdhV');
    v5 = OutputBuffer;
    if ( !OutputBuffer )
    {
      break;
    }
    v6 = ZwDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x2D5928u,
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength);
    if ( v6 != STATUS_BUFFER_TOO_SMALL )
    {
      if ( v6 < 0 )
      {
        ExFreePoolWithTag(v5, 'BdhV');
        return 0LL;
      }
      return v5;
    }
    ExFreePoolWithTag(v5, 'BdhV');
  }
  return v5;
}
