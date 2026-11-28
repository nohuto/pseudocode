/*
 * XREFs of BasepOpenBaseObjectDirectory @ 0x180006E98
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x180007F60 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18000A010 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

NTSTATUS __fastcall BasepOpenBaseObjectDirectory(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        PHANDLE FileHandle)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[510]; // [rsp+82h] [rbp-7Eh] BYREF

  SourceString = 0;
  memset_0(v12, 0, sizeof(v12));
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  *FileHandle = 0LL;
  result = RtlStringCchPrintfW(&SourceString);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, &SourceString);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return NtOpenDirectoryObject(FileHandle, 0x20003u, &ObjectAttributes);
  }
  return result;
}
