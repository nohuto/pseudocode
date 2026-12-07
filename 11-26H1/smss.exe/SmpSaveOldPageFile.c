/*
 * XREFs of SmpSaveOldPageFile
 * Callers:
 *     SmpSaveOldPageFiles
 * Callees:
 *     RtlUnicodeStringPrintf
 *     SmpSavePageFile
 */

__int64 __fastcall SmpSaveOldPageFile(PCUNICODE_STRING SourceString, _WORD *a2, unsigned int *a3)
{
  bool v3; // cf
  NTSTATUS v8; // ebx
  USHORT v9; // cx
  NTSTATUS appended; // eax
  char v11; // r9
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+77h] BYREF

  v3 = *a3 < 0x10;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  if ( !v3 )
  {
    return 3221225623LL;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = SourceString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtOpenFile(
         &FileHandle,
         0x80150100,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ,
         FILE_NO_INTERMEDIATE_BUFFERING|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  if ( v8 >= 0 )
  {
    v9 = a2 ? *a2 + 20 : SourceString->Length + 10;
    DestinationString.MaximumLength = v9;
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v9);
    if ( DestinationString.Buffer )
    {
      if ( a2 )
      {
        appended = RtlUnicodeStringPrintf(&DestinationString, L"%wZ\\pf%02u.dmp", a2, *a3);
      }
      else
      {
        RtlCopyUnicodeString(&DestinationString, SourceString);
        appended = RtlAppendUnicodeToString(&DestinationString, L".dmp");
      }
      v8 = appended;
      if ( appended >= 0 )
      {
        v11 = 0;
        if ( !a2 )
        {
          v11 = SmpForceCopyDumpFile == 0;
        }
        v8 = SmpSavePageFile(FileHandle, &DestinationString, 0LL, v11);
        if ( v8 >= 0 )
        {
          *(_UNICODE_STRING *)&a3[4 * *a3 + 2] = DestinationString;
          a3[1] += DestinationString.Length;
          ++*a3;
        }
      }
    }
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( v8 < 0 )
  {
    if ( DestinationString.Buffer )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, DestinationString.Buffer);
    }
  }
  return (unsigned int)v8;
}
