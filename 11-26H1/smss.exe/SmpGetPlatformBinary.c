/*
 * XREFs of SmpGetPlatformBinary
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     SmpSendPlatformBinaryStatus
 */

__int64 __fastcall SmpGetPlatformBinary(PUNICODE_STRING Destination, _QWORD *a2)
{
  NTSTATUS v4; // eax
  char v6; // r14
  WCHAR *v7; // rsi
  NTSTATUS appended; // ebx
  unsigned int v9; // ebx
  WCHAR *Heap; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-29h] BYREF
  __int64 SystemInformation; // [rsp+70h] [rbp-19h] BYREF
  PVOID Buffer[2]; // [rsp+78h] [rbp-11h]
  SIZE_T Size; // [rsp+88h] [rbp-1h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+7h] BYREF
  HANDLE FileHandle; // [rsp+100h] [rbp+77h] BYREF
  LARGE_INTEGER AllocationSize; // [rsp+108h] [rbp+7Fh] BYREF

  SystemInformation = 0LL;
  AllocationSize.QuadPart = 0LL;
  FileHandle = 0LL;
  Size = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)Buffer = 0LL;
  v4 = NtQuerySystemInformation(SystemPlatformBinaryInformation, &SystemInformation, 0x20u, 0LL);
  if ( v4 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( v4 != STATUS_NOT_SUPPORTED )
    {
      SmpSendPlatformBinaryStatus(1, 0LL, 0LL, 0LL);
    }
    return 3221225473LL;
  }
  v6 = 0;
  v7 = 0LL;
  Buffer[0] = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (unsigned int)Size);
  if ( Buffer[0] )
  {
    if ( !HIDWORD(Size)
      || (Buffer[1] = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 8u, HIDWORD(Size) + 2LL)) != 0LL )
    {
      appended = NtQuerySystemInformation(SystemPlatformBinaryInformation, &SystemInformation, 0x20u, 0LL);
      if ( appended < 0 )
      {
        goto LABEL_19;
      }
      AllocationSize.QuadPart = (unsigned int)Size;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)L">@";
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 0;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      appended = NtCreateFile(
                   &FileHandle,
                   0x120106u,
                   &ObjectAttributes,
                   &IoStatusBlock,
                   &AllocationSize,
                   0x80u,
                   0,
                   0,
                   FILE_SEQUENTIAL_ONLY|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
                   0LL,
                   0);
      if ( appended < 0 )
      {
        FileHandle = 0LL;
        goto LABEL_19;
      }
      v6 = 1;
      appended = NtWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer[0], Size, 0LL, 0LL);
      if ( appended < 0 )
      {
        goto LABEL_19;
      }
      v9 = 22;
      if ( HIDWORD(Size) )
      {
        v9 = HIDWORD(Size) + 24;
      }
      Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v9);
      v7 = Heap;
      if ( Heap )
      {
        *Destination = 0LL;
        Destination->MaximumLength = v9;
        Destination->Buffer = Heap;
        appended = RtlAppendUnicodeToString(Destination, L"wpbbin.exe");
        if ( HIDWORD(Size) )
        {
          RtlAppendUnicodeToString(Destination, L" ");
          appended = RtlAppendUnicodeToString(Destination, (PCWSTR)Buffer[1]);
        }
        *a2 = SystemInformation;
        goto LABEL_19;
      }
    }
  }
  appended = STATUS_UNSUCCESSFUL;
LABEL_19:
  if ( Buffer[0] )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Buffer[0]);
  }
  if ( Buffer[1] )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Buffer[1]);
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( appended < 0 )
  {
    Destination->Buffer = 0LL;
    if ( v7 )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v7);
    }
    if ( v6 )
    {
      NtDeleteFile(&ObjectAttributes);
    }
    SmpSendPlatformBinaryStatus(1, 0LL, 0LL, 0LL);
  }
  return (unsigned int)appended;
}
