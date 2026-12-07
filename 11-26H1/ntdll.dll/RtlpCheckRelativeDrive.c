/*
 * XREFs of RtlpCheckRelativeDrive
 * Callers:
 *     RtlGetFullPathName_Ustr
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenFile
 *     RtlpResetDriveEnvironment
 *     RtlQueryEnvironmentVariable
 *     wcslen
 */

NTSTATUS __fastcall RtlpCheckRelativeDrive(wchar_t a1)
{
  size_t v2; // rax
  NTSTATUS v3; // eax
  struct _TEB *v4; // rcx
  __int64 WowTebOffset; // rax
  __int64 v6; // rax
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  struct _TEB *v9; // rcx
  __int64 v10; // rdx
  __int128 v12; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE FileHandle; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  wchar_t String[2]; // [rsp+90h] [rbp-70h] BYREF
  int v18; // [rsp+94h] [rbp-6Ch]
  __int64 v19; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Value[268]; // [rsp+A8h] [rbp-58h] BYREF

  String[1] = a1;
  FileHandle = 0LL;
  String[0] = 61;
  v12 = 0LL;
  v18 = 58;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v2 = 2 * wcslen(String);
  LODWORD(v12) = 34078720;
  ReturnLength = 0LL;
  if ( v2 >= 0xFFFE )
  {
    LOWORD(v2) = -4;
  }
  v19 = 0x5C003F003F005CLL;
  *((_QWORD *)&v12 + 1) = Value;
  v3 = RtlQueryEnvironmentVariable(
         0LL,
         String,
         (unsigned __int64)(unsigned __int16)v2 >> 1,
         Value,
         0x104uLL,
         &ReturnLength);
  if ( ReturnLength > 0x7FFF || v3 < 0 )
  {
    **((_WORD **)&v12 + 1) = a1;
    *(_WORD *)(*((_QWORD *)&v12 + 1) + 2LL) = 58;
    *(_DWORD *)(*((_QWORD *)&v12 + 1) + 4LL) = 92;
    LOWORD(v12) = 6;
    return RtlpResetDriveEnvironment(a1);
  }
  ObjectAttributes.Length = 48;
  LOWORD(v12) = 2 * ReturnLength + 8;
  WORD1(v12) = 544;
  ObjectAttributes.RootDirectory = 0LL;
  *((_QWORD *)&v12 + 1) = &v19;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v12;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = NtCurrentTeb();
  WowTebOffset = v4->WowTebOffset;
  if ( (int)WowTebOffset < 0 )
  {
    v4 = (struct _TEB *)((char *)v4 + WowTebOffset);
  }
  v6 = 3880LL;
  if ( (_DWORD)v4 != LODWORD(v4->NtTib.SubSystemTib) )
  {
    v6 = 5808LL;
  }
  v7 = *(_DWORD *)((char *)&v4->NtTib.ExceptionList + v6);
  if ( (_DWORD)v4 == LODWORD(v4->NtTib.SubSystemTib) )
  {
    LODWORD(v4->glDispatchTable[167]) = 16;
  }
  else
  {
    v4->HardErrorMode = 16;
  }
  v8 = NtOpenFile(
         &FileHandle,
         SYNCHRONIZE,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
  if ( (v7 & 0xFFFFFF8F) == 0 )
  {
    v9 = NtCurrentTeb();
    v10 = v9->WowTebOffset;
    if ( (int)v10 < 0 )
    {
      v9 = (struct _TEB *)((char *)v9 + v10);
    }
    if ( (_DWORD)v9 == LODWORD(v9->NtTib.SubSystemTib) )
    {
      LODWORD(v9->glDispatchTable[167]) = v7;
    }
    else
    {
      v9->HardErrorMode = v7;
    }
  }
  if ( v8 < 0 )
  {
    return RtlpResetDriveEnvironment(a1);
  }
  return NtClose(FileHandle);
}
