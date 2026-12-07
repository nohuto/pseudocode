/*
 * XREFs of BiGetVolumeDiskExtentsInformation
 * Callers:
 *     BiGetPhysicalDiskNumber
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwDeviceIoControlFile
 */

__int64 __fastcall BiGetVolumeDiskExtentsInformation(HANDLE FileHandle, _QWORD *a2)
{
  int v2; // ebx
  unsigned int v5; // ebp
  ULONG OutputBufferLength; // esi
  _DWORD *v7; // rdi
  _DWORD *OutputBuffer; // rax
  NTSTATUS v9; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF

  v2 = 0;
  IoStatusBlock = 0LL;
  v5 = 0;
  OutputBufferLength = 32;
  while ( 1 )
  {
    v7 = 0LL;
    if ( v5 >= 2 )
    {
      break;
    }
    OutputBuffer = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, OutputBufferLength, 'KDCB');
    v7 = OutputBuffer;
    if ( !OutputBuffer )
    {
      return (unsigned int)-1073741670;
    }
    v9 = ZwDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x560000u,
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength);
    v2 = v9;
    if ( v9 != STATUS_BUFFER_TOO_SMALL && v9 != STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    OutputBufferLength += 24 * *v7;
    ExFreePoolWithTag(v7, 'KDCB');
    ++v5;
  }
  if ( v2 < 0 )
  {
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'KDCB');
    }
  }
  else
  {
    *a2 = v7;
  }
  return (unsigned int)v2;
}
