/*
 * XREFs of SmpClearTemporaryFiles
 * Callers:
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpForceDeleteTargetFile
 */

char SmpClearTemporaryFiles()
{
  char *Heap; // rbx
  NTSTATUS i; // eax
  _DWORD *v2; // rdi
  char result; // al
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING v7; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  wchar_t pszDest[264]; // [rsp+D0h] [rbp-30h] BYREF

  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &SmpTempFilesDir;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  Heap = 0LL;
  IoStatusBlock = 0LL;
  v7 = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenFile(
         &FileHandle,
         0x100001u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_FOR_BACKUP_INTENT) >= 0 )
  {
    Heap = (char *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, 0x8A8uLL);
    if ( Heap )
    {
      RtlInitUnicodeString(&DestinationString, L"SMSS-PFRO*.tmp");
      for ( i = NtQueryDirectoryFile(
                  FileHandle,
                  0LL,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  Heap,
                  0x8A8u,
                  FileNamesInformation,
                  0,
                  &DestinationString,
                  1u);
            i >= 0;
            i = NtQueryDirectoryFile(
                  FileHandle,
                  0LL,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  Heap,
                  0x8A8u,
                  FileNamesInformation,
                  0,
                  &DestinationString,
                  0) )
      {
        v2 = Heap;
        if ( Heap < Heap + 2216 )
        {
          do
          {
            if ( RtlStringCbPrintfW(pszDest, 0x20AuLL, L"%s\\%s", SmpTempFilesDir.Buffer, v2 + 3) >= 0 )
            {
              RtlInitUnicodeString(&v7, pszDest);
              SmpForceDeleteTargetFile(&v7, 1);
            }
            if ( !*v2 )
            {
              break;
            }
            v2 = (_DWORD *)((char *)v2 + (unsigned int)*v2);
          }
          while ( v2 < (_DWORD *)Heap + 554 );
        }
      }
    }
  }
  result = RtlDeleteRegistryValue(2u, L"Session Manager", L"ClearTempFiles");
  if ( Heap )
  {
    result = RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
  }
  if ( FileHandle )
  {
    return NtClose(FileHandle);
  }
  return result;
}
