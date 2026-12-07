/*
 * XREFs of RtlCreateSystemVolumeInformationFolder
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     NtClose
 *     RtlpSysVolAllocate
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpSysVolFree
 *     RtlpSysVolTakeOwnership
 *     wcslen
 *     ZwCreateFile
 */

__int64 __fastcall RtlCreateSystemVolumeInformationFolder(unsigned __int16 *a1)
{
  size_t v2; // rax
  unsigned __int16 v3; // di
  unsigned __int16 v4; // dx
  __int16 v5; // si
  PVOID v6; // rax
  unsigned int v7; // eax
  int SecurityDescriptor; // ebx
  PVOID v9; // rdi
  PVOID v10; // rcx
  PVOID BaseAddress[2]; // [rsp+60h] [rbp-19h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+7h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+67h] BYREF
  PVOID v16; // [rsp+E8h] [rbp+6Fh] BYREF
  PVOID v17; // [rsp+F0h] [rbp+77h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  FileHandle = 0LL;
  *(_OWORD *)BaseAddress = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v2 = wcslen(L"System Volume Information");
  v3 = 2 * v2;
  if ( 2 * v2 >= 0xFFFE )
  {
    v3 = -4;
  }
  v4 = v3 + *a1;
  LOWORD(BaseAddress[0]) = v4;
  if ( v4 < *a1 || v4 < v3 )
  {
    return 3221225485LL;
  }
  v5 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)*a1 >> 1) - 2);
  if ( v5 != 92 )
  {
    v4 += 2;
    LOWORD(BaseAddress[0]) = v4;
  }
  WORD1(BaseAddress[0]) = v4 + 2;
  v6 = RtlpSysVolAllocate((unsigned __int16)(v4 + 2));
  BaseAddress[1] = v6;
  if ( !v6 )
  {
    return 3221225626LL;
  }
  memmove(v6, *((const void **)a1 + 1), *a1);
  v7 = *a1;
  LOWORD(BaseAddress[0]) = *a1;
  if ( v5 != 92 )
  {
    *((_WORD *)BaseAddress[1] + ((unsigned __int64)v7 >> 1)) = 92;
    LOWORD(v7) = LOWORD(BaseAddress[0]) + 2;
    LOWORD(BaseAddress[0]) += 2;
  }
  memmove((char *)BaseAddress[1] + (unsigned __int16)v7, L"System Volume Information", v3);
  LOWORD(BaseAddress[0]) += v3;
  *((_WORD *)BaseAddress[1] + ((unsigned __int64)LOWORD(BaseAddress[0]) >> 1)) = 0;
  SecurityDescriptor = RtlpSysVolCreateSecurityDescriptor((__int16 **)&v17, (ACL **)&v16);
  if ( SecurityDescriptor < 0 )
  {
    v10 = BaseAddress[1];
  }
  else
  {
    v9 = v17;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
    ObjectAttributes.SecurityDescriptor = v17;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    if ( ZwCreateFile(
           &FileHandle,
           DELETE,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE|FILE_DELETE_ON_CLOSE|FILE_OPEN_REPARSE_POINT,
           0LL,
           0) >= 0 )
    {
      NtClose(FileHandle);
    }
    SecurityDescriptor = ZwCreateFile(
                           &FileHandle,
                           0x1E0000u,
                           &ObjectAttributes,
                           &IoStatusBlock,
                           0LL,
                           6u,
                           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                           FILE_OPEN_IF,
                           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT,
                           0LL,
                           0);
    if ( SecurityDescriptor < 0 )
    {
      RtlpSysVolTakeOwnership((const UNICODE_STRING *)BaseAddress);
      SecurityDescriptor = ZwCreateFile(
                             &FileHandle,
                             0x1E0000u,
                             &ObjectAttributes,
                             &IoStatusBlock,
                             0LL,
                             6u,
                             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                             FILE_OPEN_IF,
                             FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT,
                             0LL,
                             0);
    }
    RtlpSysVolFree(BaseAddress[1]);
    if ( SecurityDescriptor < 0 )
    {
      RtlpSysVolFree(v16);
      v10 = v9;
    }
    else
    {
      RtlpSysVolFree(v9);
      SecurityDescriptor = RtlpSysVolCheckOwnerAndSecurity(FileHandle, (__int64)v16);
      NtClose(FileHandle);
      v10 = v16;
    }
  }
  RtlpSysVolFree(v10);
  return (unsigned int)SecurityDescriptor;
}
