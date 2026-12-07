/*
 * XREFs of BasepGetComputerNameFromNtPath
 * Callers:
 *     BasepNotifyTrackingService
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall BasepGetComputerNameFromNtPath(STRING *String2, HANDLE FileHandle, WCHAR *a3, LPDWORD nSize)
{
  unsigned int v6; // ebx
  PCHAR v10; // rcx
  WCHAR v11; // cx
  PCHAR Buffer; // rax
  unsigned int v14; // edi
  WCHAR *v15; // rdx
  __int64 v16; // rsi
  WCHAR *v17; // r14
  NTSTATUS v18; // eax
  wchar_t *v19; // rax
  NTSTATUS v20; // ecx
  NTSTATUS v21; // r14d
  WCHAR *i; // rcx
  USHORT v23; // cx
  unsigned int v24; // esi
  DWORD v25; // esi
  HANDLE FileHandlea; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  STRING String1; // [rsp+78h] [rbp-88h] BYREF
  STRING v29; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v32; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR DeviceName[4]; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR TargetPath[28]; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t Str[236]; // [rsp+128h] [rbp+28h] BYREF
  _WORD OutputBuffer[2]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v37[524]; // [rsp+304h] [rbp+204h] BYREF
  unsigned int FileInformation; // [rsp+510h] [rbp+410h] BYREF
  char v39; // [rsp+516h] [rbp+416h] BYREF

  *(_QWORD *)&String1.Length = 1179664LL;
  *(_QWORD *)&v29.Length = 655368LL;
  v6 = 161;
  IoStatusBlock = 0LL;
  wcscpy(DeviceName, L"A:");
  String1.Buffer = (PCHAR)L"\\??\\UNC\\";
  v29.Buffer = (PCHAR)L"\\??\\";
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( RtlPrefixString(&String1, String2, 1u) )
  {
    if ( String2->Length <= String1.Length )
    {
      return v6;
    }
    Buffer = String2->Buffer;
    v14 = String2->Length - String1.Length;
    v15 = (WCHAR *)&Buffer[2 * ((unsigned __int64)String1.Length >> 1)];
    goto LABEL_15;
  }
  if ( !RtlPrefixString(&v29, String2, 1u) )
  {
    return v6;
  }
  v10 = String2->Buffer;
  if ( *((_WORD *)v10 + 5) != 58 )
  {
    return v6;
  }
  v11 = *((_WORD *)v10 + 4);
  DeviceName[0] = v11;
  if ( (unsigned __int16)(v11 - 97) <= 0x19u )
  {
    DeviceName[0] = v11 - 32;
  }
  if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x105u) )
  {
    return GetLastError();
  }
  if ( TargetPath == wcsstr(TargetPath, L"\\Device\\LanmanRedirector\\;")
    && DeviceName[0] == TargetPath[26]
    && TargetPath[27] == 58 )
  {
    v19 = wcschr(Str, 0x5Cu);
    DestinationString.Buffer = v19;
    if ( v19 )
    {
      v15 = v19 + 1;
      DestinationString.Buffer = v19 + 1;
      v14 = 522 - 2 * (v19 + 1 - TargetPath);
      goto LABEL_34;
    }
  }
  if ( TargetPath == wcsstr(TargetPath, L"\\Device\\Harddisk")
    || TargetPath == wcsstr(TargetPath, L"\\Device\\CdRom")
    || TargetPath == wcsstr(TargetPath, L"\\Device\\Floppy") )
  {
    if ( GetComputerNameW(a3, nSize) )
    {
      return 0;
    }
    return GetLastError();
  }
  if ( TargetPath != wcsstr(TargetPath, L"\\Device\\WinDfs\\") )
  {
    return v6;
  }
  v18 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x218u, FileNameInformation);
  if ( v18 < 0 )
  {
    goto LABEL_28;
  }
  v14 = FileInformation;
  v15 = (WCHAR *)&v39;
LABEL_15:
  v16 = -1LL;
  DestinationString.Buffer = v15;
  if ( FileHandle == (HANDLE)-1LL )
  {
    goto LABEL_34;
  }
  FileHandlea = (HANDLE)-1LL;
  v17 = v15 - 1;
  v32 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&v32, L"\\Dfs");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = &v32;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v18 = NtCreateFile(
          &FileHandlea,
          SYNCHRONIZE,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
          FILE_OPEN_IF,
          FILE_SYNCHRONOUS_IO_NONALERT|FILE_CREATE_TREE_CONNECTION,
          0LL,
          0);
  if ( v18 < 0 )
  {
LABEL_28:
    v20 = v18;
    return RtlNtStatusToDosError(v20);
  }
  if ( *v17 != 92 )
  {
    NtClose(FileHandlea);
    return v6;
  }
  v21 = NtFsControlFile(FileHandlea, 0LL, 0LL, 0LL, &IoStatusBlock, 0x600C0u, v17, v14 + 2, OutputBuffer, 0x20Au);
  NtClose(FileHandlea);
  if ( v21 < 0 )
  {
    if ( v21 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
LABEL_33:
      v15 = DestinationString.Buffer;
      goto LABEL_34;
    }
    v20 = v21;
    return RtlNtStatusToDosError(v20);
  }
  if ( !OutputBuffer[0] )
  {
    goto LABEL_33;
  }
  do
  {
    ++v16;
  }
  while ( OutputBuffer[v16] );
  if ( (unsigned int)(2 * v16) < 6 || OutputBuffer[0] != 92 || OutputBuffer[1] != 92 )
  {
    return v6;
  }
  v15 = (WCHAR *)v37;
  v14 = 2 * v16 - 4;
  DestinationString.Buffer = (PWCH)v37;
LABEL_34:
  for ( i = v15; (int)i - (int)v15 < v14 && *i != 92; ++i )
  {
    if ( *i == 46 )
    {
      return v6;
    }
  }
  v23 = (_WORD)i - (_WORD)v15;
  v24 = v23;
  DestinationString.MaximumLength = v23;
  DestinationString.Length = v23;
  if ( v23 < v14 && v23 <= 0x1Eu )
  {
    if ( (unsigned __int64)v23 + 2 > 2 * (unsigned __int64)*nSize )
    {
      return 111;
    }
    memcpy_0(a3, v15, v23);
    v25 = v24 >> 1;
    *nSize = v25;
    a3[v25] = 0;
    return 0;
  }
  return v6;
}
