/*
 * XREFs of InternalGetFileAttributesW
 * Callers:
 *     GetLongPathNameW
 *     SmpCheckFolderForRedirections
 * Callees:
 *     __security_check_cookie
 *     BaseSetLastNTError
 */

__int64 __fastcall InternalGetFileAttributesW(PCWSTR Name)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ecx
  PWCH Buffer; // rbx
  NTSTATUS v5; // edi
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-29h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+60h] [rbp+7h] BYREF

  memset(&ObjectAttributes, 0, 44);
  NtFileName = 0LL;
  memset(&FileInformation, 0, sizeof(FileInformation));
  v2 = RtlDosPathNameToNtPathName_U_WithStatus(Name, &NtFileName, 0LL, 0LL);
  if ( v2 >= 0 )
  {
    Buffer = NtFileName.Buffer;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    v5 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Buffer);
    if ( v5 >= 0 )
    {
      return FileInformation.FileAttributes;
    }
    if ( RtlIsDosDeviceName_U(Name) )
    {
      return 32LL;
    }
    v3 = v5;
    goto LABEL_11;
  }
  if ( v2 == STATUS_NO_MEMORY || v2 == STATUS_INSUFFICIENT_RESOURCES )
  {
    v3 = v2;
LABEL_11:
    BaseSetLastNTError(v3);
    return 0xFFFFFFFFLL;
  }
  RtlSetLastWin32Error(3u);
  return 0xFFFFFFFFLL;
}
