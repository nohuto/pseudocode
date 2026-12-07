/*
 * XREFs of RtlpOpenAndMapCustomCultureFile
 * Callers:
 *     RtlpGetCustomCultureData
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtCreateSection
 *     NtOpenFile
 *     RtlInitUnicodeString
 *     RtlpGetFileSize
 *     RtlStringCchCatW
 *     ZwMapViewOfSection
 */

__int64 __fastcall RtlpOpenAndMapCustomCultureFile(_WORD *a1, PVOID *a2, _QWORD *a3)
{
  const wchar_t *v5; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  NTSTATUS v10; // ebx
  HANDLE v11; // rcx
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE SectionHandle; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SourceString[264]; // [rsp+C0h] [rbp-40h] BYREF

  FileHandle = 0LL;
  SectionHandle = 0LL;
  ViewSize = 0LL;
  v14 = 0LL;
  v5 = L"\\SystemRoot\\Globalization\\";
  v7 = 256LL;
  v8 = 2147483646LL;
  v9 = SourceString;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  do
  {
    if ( !v8 )
    {
      goto LABEL_6;
    }
    if ( !*v5 )
    {
      break;
    }
    *v9++ = *v5++;
    --v8;
    --v7;
  }
  while ( v7 );
  if ( !v7 )
  {
    return 3221225473LL;
  }
LABEL_6:
  *v9 = 0;
  if ( (int)RtlStringCchCatW(SourceString, 256LL, a1) < 0 || (int)RtlStringCchCatW(SourceString, 256LL, L".nlp") < 0 )
  {
    return 3221225473LL;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = NtOpenFile(&FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0);
  if ( v10 >= 0 )
  {
    if ( RtlpGetFileSize(FileHandle, &v14) < 0 || HIDWORD(v14) )
    {
      v10 = STATUS_UNSUCCESSFUL;
    }
    else
    {
      *a3 = (unsigned int)v14;
      v10 = NtCreateSection(&SectionHandle, 0xF0005u, 0LL, 0LL, 2u, 0x8000000u, FileHandle);
      if ( v10 >= 0 )
      {
        v11 = SectionHandle;
        *a2 = 0LL;
        ViewSize = 0LL;
        v10 = ZwMapViewOfSection(v11, (HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, 0LL, 0LL, 0LL, &ViewSize, ViewShare, 0, 2u);
        NtClose(SectionHandle);
      }
    }
    NtClose(FileHandle);
  }
  return (unsigned int)v10;
}
