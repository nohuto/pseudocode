/*
 * XREFs of SecureDump_LoadCertAndProvisionKey
 * Callers:
 *     SecureDump_ProvisionCrashDumpKey
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SecureDump_ConvertBinaryToHexString
 *     SecureDump_LogErrorEvent
 *     SecureDump_ValidateAmeCertChain
 *     ZwClose
 *     ZwOpenFile
 *     ZwQueryInformationFile
 *     ZwReadFile
 */

__int64 __fastcall SecureDump_LoadCertAndProvisionKey(UNICODE_STRING *a1, _QWORD *a2, int *a3, _QWORD *a4, __int64 a5)
{
  void *v5; // rdi
  unsigned __int8 *v7; // rsi
  void *v8; // r14
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // r8
  int v12; // ecx
  ULONG Length; // r15d
  __int64 v14; // r12
  _BYTE *Pool2; // r13
  unsigned __int8 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r9d
  PVOID v20; // rax
  _DWORD *v21; // rcx
  _DWORD *v22; // [rsp+50h] [rbp-91h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-89h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-81h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+70h] [rbp-71h] BYREF
  _QWORD *v26; // [rsp+78h] [rbp-69h]
  int *v27; // [rsp+80h] [rbp-61h]
  _QWORD *v28; // [rsp+88h] [rbp-59h]
  __int64 v29; // [rsp+90h] [rbp-51h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-49h] BYREF
  __int128 FileInformation; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-9h]

  v27 = a3;
  v5 = 0LL;
  v26 = a2;
  v28 = a4;
  FileHandle = (HANDLE)-1LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v29 = a5;
  ByteOffset.QuadPart = 0LL;
  v22 = 0LL;
  v32 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a2 )
  {
    return 3221225712LL;
  }
  if ( !a3 )
  {
    return 3221225713LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  if ( !a5 )
  {
    return 3221225715LL;
  }
  ObjectAttributes.ObjectName = a1;
  v7 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v8 = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenFile(
          &FileHandle,
          FILE_GENERIC_READ,
          &ObjectAttributes,
          &IoStatusBlock,
          FILE_SHARE_READ,
          FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  if ( v10 < 0 )
  {
    v12 = 5;
LABEL_36:
    SecureDump_LogErrorEvent(v12, v9, v11);
    goto LABEL_37;
  }
  v10 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
  if ( v10 < 0 || IoStatusBlock.Status < 0 )
  {
    goto LABEL_37;
  }
  Length = DWORD2(FileInformation);
  v14 = DWORD2(FileInformation);
  if ( DWORD2(FileInformation) != *((_QWORD *)&FileInformation + 1) )
  {
    v10 = -1073741670;
LABEL_35:
    v12 = 7;
    goto LABEL_36;
  }
  if ( (unsigned int)(DWORD2(FileInformation) - 1) > 0x3FFF )
  {
    v10 = -1073741701;
    goto LABEL_35;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, DWORD2(FileInformation), 'pmdS');
  if ( Pool2 )
  {
    v10 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Pool2, Length, &ByteOffset, 0LL);
    if ( v10 < 0 || IoStatusBlock.Status < 0 )
    {
      goto LABEL_33;
    }
    if ( IoStatusBlock.Information == v14 )
    {
      v16 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'pmdS');
      v7 = v16;
      if ( v16 )
      {
        v10 = SecureDump_ValidateAmeCertChain(Pool2, Length, &v22, (__int64)v16);
        if ( v10 < 0 )
        {
          SecureDump_LogErrorEvent(6, v17, v18);
          v5 = v22;
          goto LABEL_33;
        }
        v5 = v22;
        if ( !v22 )
        {
          v10 = -1073741823;
          goto LABEL_33;
        }
        v19 = v22[3] + 24 + v22[2];
        *v26 = v22;
        v5 = 0LL;
        *v27 = v19;
        LODWORD(v22) = (4 * v7[4]) | 2;
        v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v22, 'pmdS');
        v8 = v20;
        if ( v20 )
        {
          v10 = SecureDump_ConvertBinaryToHexString((__int64)(v7 + 5), v7[4], (__int64)v20, (unsigned int *)&v22);
          if ( v10 >= 0 )
          {
            v21 = (_DWORD *)v29;
            *v28 = v8;
            v8 = 0LL;
            v10 = 0;
            *v21 = (_DWORD)v22;
          }
          goto LABEL_33;
        }
      }
      v10 = -1073741670;
    }
    else
    {
      v10 = -1073741701;
    }
LABEL_33:
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_37;
  }
  v10 = -1073741670;
LABEL_37:
  if ( FileHandle != (HANDLE)-1LL )
  {
    ZwClose(FileHandle);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v10;
}
