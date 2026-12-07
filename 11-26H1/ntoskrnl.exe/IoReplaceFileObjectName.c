/*
 * XREFs of IoReplaceFileObjectName
 * Callers:
 *     PspLocateSystemDll
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

NTSTATUS __stdcall IoReplaceFileObjectName(PFILE_OBJECT FileObject, PWSTR NewFileName, USHORT FileNameLength)
{
  USHORT MaximumLength; // di
  size_t v4; // rsi
  wchar_t *v7; // rcx
  wchar_t *Pool2; // rbp
  wchar_t *Buffer; // rcx

  MaximumLength = FileObject->FileName.MaximumLength;
  v4 = FileNameLength;
  if ( FileNameLength > MaximumLength )
  {
    MaximumLength = 56;
    if ( FileNameLength >= 0x38u )
    {
      MaximumLength = 120;
      if ( FileNameLength >= 0x78u )
      {
        MaximumLength = 248;
        if ( FileNameLength >= 0xF8u )
        {
          MaximumLength = FileNameLength;
        }
      }
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, MaximumLength, 'mNoI');
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    Buffer = FileObject->FileName.Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
    }
    FileObject->FileName.Buffer = Pool2;
    FileObject->FileName.MaximumLength = MaximumLength;
  }
  v7 = FileObject->FileName.Buffer;
  FileObject->FileName.Length = v4;
  if ( (_WORD)v4 )
  {
    memset_0(v7, 0, MaximumLength);
    memmove(FileObject->FileName.Buffer, NewFileName, v4);
  }
  else
  {
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
      FileObject->FileName.Buffer = 0LL;
    }
    FileObject->FileName.MaximumLength = 0;
  }
  return 0;
}
