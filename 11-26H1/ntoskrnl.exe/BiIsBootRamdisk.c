/*
 * XREFs of BiIsBootRamdisk
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     memset_0
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

char __fastcall BiIsBootRamdisk(_QWORD *a1)
{
  char v2; // di
  NTSTATUS v3; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-19h] BYREF
  _BYTE OutputBuffer[20]; // [rsp+A0h] [rbp-9h] BYREF
  int v9; // [rsp+B4h] [rbp+Bh]
  __int64 v10; // [rsp+C0h] [rbp+17h]
  __int64 v11; // [rsp+D0h] [rbp+27h]
  HANDLE FileHandle; // [rsp+118h] [rbp+6Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  IoStatusBlock = 0LL;
  memset_0(OutputBuffer, 0, 0x40uLL);
  FileHandle = 0LL;
  v2 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  if ( ZwOpenFile(
         &FileHandle,
         0xC0000000,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_SYNCHRONOUS_IO_NONALERT) >= 0 )
  {
    v3 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x240008u, 0LL, 0, OutputBuffer, 0x40u);
    ZwClose(FileHandle);
    if ( v3 >= 0 && (v9 == 3 || *a1 == v11 << 12 && a1[1] == v10) )
    {
      return 1;
    }
  }
  return v2;
}
