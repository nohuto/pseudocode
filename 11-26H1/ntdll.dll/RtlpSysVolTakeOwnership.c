/*
 * XREFs of RtlpSysVolTakeOwnership
 * Callers:
 *     RtlCreateSystemVolumeInformationFolder
 * Callees:
 *     __security_check_cookie
 *     NtAdjustPrivilegesToken
 *     NtClose
 *     NtOpenFile
 *     NtOpenProcessTokenEx
 *     NtSetSecurityObject
 *     RtlCreateSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 */

int __fastcall RtlpSysVolTakeOwnership(const UNICODE_STRING *a1)
{
  int result; // eax
  NTSTATUS v3; // eax
  HANDLE v4; // rcx
  HANDLE TokenHandle; // [rsp+30h] [rbp-59h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-51h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-49h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v9; // [rsp+90h] [rbp+7h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp+Fh] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+A8h] [rbp+1Fh] BYREF
  __int16 Owner; // [rsp+B8h] [rbp+2Fh] BYREF
  int v13; // [rsp+BAh] [rbp+31h]
  __int16 v14; // [rsp+BEh] [rbp+35h]
  int v15; // [rsp+C0h] [rbp+37h]
  int v16; // [rsp+C4h] [rbp+3Bh]

  TokenHandle = 0LL;
  FileHandle = 0LL;
  v9 = 0LL;
  NewState = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  result = NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, 0x200u, &TokenHandle);
  if ( result >= 0 )
  {
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid = (_LUID)9LL;
    NewState.Privileges[0].Attributes = 2;
    if ( NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, 0LL, 0LL) >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = a1;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenFile(
             &FileHandle,
             0x180000u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT) >= 0 )
      {
        RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        v13 = 0;
        v14 = 1280;
        Owner = 513;
        v15 = 32;
        v16 = 544;
        v3 = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, 0);
        v4 = FileHandle;
        if ( v3 >= 0 )
        {
          NtSetSecurityObject(FileHandle, 1u, SecurityDescriptor);
          v4 = FileHandle;
        }
        NtClose(v4);
      }
    }
    return NtClose(TokenHandle);
  }
  return result;
}
