/*
 * XREFs of CreateFileInternal
 * Callers:
 *     CreateFile2
 *     CreateFileW
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BasepGetDirectoryRedirectionStatus
 *     BasepGetFileRedirectionStatus
 *     BasepOpenParentDirectoryNoRedirection
 *     BaseSetLastNTError
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, char a6)
{
  char v7; // al
  int v8; // edi
  int v9; // r15d
  ULONG v11; // r13d
  int inited; // eax
  HANDLE ContainingDirectory; // rax
  int v14; // r8d
  int v15; // ecx
  __int64 v16; // rcx
  void *v17; // rcx
  ULONG v18; // r14d
  void *EaBuffer; // rdi
  ULONG EaLength; // esi
  ULONG v21; // r11d
  int v22; // edx
  int v23; // r8d
  int v24; // r14d
  int v25; // r12d
  ULONG v26; // edx
  PVOID Heap; // rax
  NTSTATUS v28; // r12d
  NTSTATUS v29; // ebx
  void (__fastcall *v30)(ULONG *); // rax
  int v31; // r15d
  ACCESS_MASK v32; // r14d
  ULONG v33; // edx
  NTSTATUS v34; // eax
  ULONG v35; // ecx
  ULONG v36; // ecx
  char v37; // [rsp+60h] [rbp-A0h]
  ULONG CreateOptions; // [rsp+64h] [rbp-9Ch] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  ULONG FileAttributes; // [rsp+70h] [rbp-90h]
  ULONG ShareAccess; // [rsp+74h] [rbp-8Ch]
  int v42; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  ULONG FileInformation; // [rsp+90h] [rbp-70h] BYREF
  int v45; // [rsp+94h] [rbp-6Ch]
  int v46; // [rsp+98h] [rbp-68h]
  int v47; // [rsp+9Ch] [rbp-64h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h] BYREF
  int v55; // [rsp+120h] [rbp+20h]
  int v56; // [rsp+198h] [rbp+98h]

  v46 = a4;
  v42 = a2;
  CreateOptions = 0;
  v49 = 0LL;
  FileInformation = 0;
  v7 = a3;
  ShareAccess = a3;
  v54 = 0LL;
  v55 = 0;
  FileHandle = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
    {
LABEL_18:
      BaseSetLastNTError(STATUS_INVALID_PARAMETER);
      return -1LL;
    }
    v8 = *(_DWORD *)(a5 + 12);
    v9 = *(_DWORD *)(a5 + 8);
    FileAttributes = *(_DWORD *)(a5 + 4);
    v7 = a3;
  }
  else
  {
    v8 = 0;
    FileAttributes = 0;
    v9 = 0;
  }
  if ( (a6 & 3) != 0 || (v9 & 0x10000) == 0 )
  {
    v37 = 0;
  }
  else if ( !a2 || (v37 = 1, (v7 & 4) != 0) )
  {
    RtlSetLastWin32Error(0xA0u);
    return -1LL;
  }
  switch ( a4 )
  {
    case 1:
      v11 = 2;
      break;
    case 2:
      v11 = 5;
      break;
    case 3:
      v11 = 1;
      break;
    case 4:
      v11 = 3;
      break;
    case 5:
      v11 = 1;
      if ( (a2 & 0x40000000) == 0 )
      {
        goto LABEL_18;
      }
      break;
    default:
      goto LABEL_18;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  if ( DestinationString.Length <= 1u || (v47 = 1, DosFileName[(DestinationString.Length >> 1) - 1] != 92) )
  {
    v47 = 0;
  }
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( inited < 0 )
  {
    if ( inited != -1073741801 && inited != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      return -1LL;
    }
LABEL_24:
    BaseSetLastNTError(inited);
    return -1LL;
  }
  BaseAddress = DestinationString.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    DestinationString = RelativeName.RelativeName;
    ContainingDirectory = RelativeName.ContainingDirectory;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  v14 = v9 & 0x1000000;
  ObjectAttributes.Length = 48;
  v45 = v9 & 0x1000000;
  ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = ((v9 & 0x1000000) == 0 ? 0x40 : 0) | ((v9 & 0x20000) != 0 ? 0x800 : 0);
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (v8 & 0x100000) != 0 )
  {
    LOBYTE(v55) = (v8 & 0x40000) != 0;
    v15 = (-(unsigned __int8)v55 & 0xFFFC0000) + 983040;
    if ( (v8 & 0x80000) != 0 )
    {
      BYTE1(v55) = 1;
      v15 = (v8 & 0x40000) != 0 ? 196608 : 458752;
    }
    else
    {
      BYTE1(v55) = 0;
    }
    v14 = v45;
    HIDWORD(v54) = (v8 & (unsigned int)v15) >> 16;
  }
  else
  {
    LOWORD(v55) = 257;
    HIDWORD(v54) = 2;
  }
  LODWORD(v54) = 12;
  ObjectAttributes.SecurityQualityOfService = (PSECURITY_QUALITY_OF_SERVICE)&v54;
  if ( !a5 )
  {
    goto LABEL_50;
  }
  v16 = *(_QWORD *)(a5 + 16);
  if ( v16 )
  {
    ObjectAttributes.SecurityDescriptor = *(PSECURITY_DESCRIPTOR *)(v16 + 8);
    if ( *(_DWORD *)(v16 + 16) )
    {
      ObjectAttributes.Attributes = (v14 != 0 ? 2 : 66) | ((v9 & 0x20000) != 0 ? 0x800 : 0);
    }
  }
  v17 = *(void **)(a5 + 24);
  if ( !v17
    || v17 == (void *)-1LL
    || NtQueryInformationFile(v17, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) < 0
    || (v18 = FileInformation) == 0 )
  {
LABEL_50:
    EaBuffer = 0LL;
    EaLength = 0;
LABEL_51:
    v21 = ((v9 & 0x2000000) != 0 ? 0x4000 : 0) | ((v9 & 0x10000000) != 0 ? 0x800 : 0) | ((v9 & 0x8000000) != 0 ? 4 : 0) | ((v9 & 0x40000000) == 0 ? 0x20 : 0) | CreateOptions | ((v9 & 0x20000000) != 0 ? 8 : 0) | (v9 >> 31) & 2;
    v22 = (v9 & 0x800000) != 0 ? 0x40000 : 0;
    v23 = (v9 & 0x40000) != 0 ? 0x10000 : 0;
    CreateOptions = v23 | v22 | v21;
    if ( (HIWORD(KeGetPcr()->NtTib.Self[109].StackLimit) & 0x800) != 0 )
    {
      v23 = (v9 & 0x40000) != 0 ? 327680 : 0x40000;
      CreateOptions = v23 | v22 | v21;
    }
    v24 = v42;
    v25 = v9 & 0x4000000;
    if ( (v9 & 0x4000000) != 0 )
    {
      v22 = (v9 & 0x800000) != 0 ? 266240 : 4096;
      CreateOptions = v22 | v21 | v23;
      v24 = v42 | 0x10000;
    }
    v26 = v23 | v21 | v22;
    if ( (v9 & 0x200000) != 0 )
    {
      v26 |= 0x200000u;
      CreateOptions = v26;
    }
    if ( (v9 & 0x100000) != 0 )
    {
      v26 |= 0x400000u;
      CreateOptions = v26;
    }
    if ( (v9 & 0x2000000) != 0 )
    {
      if ( (FileAttributes & 0x10) == 0 || !v45 || v11 != 2 )
      {
LABEL_74:
        v56 = a6 & 2;
        if ( v56 )
        {
          CreateOptions = v26 | 0x20000;
        }
        else
        {
          v30 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, (__int64)"kLsE", 1LL);
          if ( v30 )
          {
            v30(&CreateOptions);
          }
        }
        v31 = v46;
        if ( v37 )
        {
          if ( ((v46 - 1) & 0xFFFFFFFC) == 0 && v46 != 3 )
          {
            v29 = BasepOpenParentDirectoryNoRedirection(&DestinationString, &Handle);
            if ( v29 < 0 )
            {
              goto LABEL_100;
            }
          }
        }
        v32 = v24 | 0x100080;
        FileAttributes &= 0x5AFFA7u;
        v29 = NtCreateFile(
                &FileHandle,
                v32,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                FileAttributes,
                ShareAccess,
                v11,
                CreateOptions,
                EaBuffer,
                EaLength);
        if ( v29 == STATUS_ACCESS_DENIED )
        {
          if ( v56 )
          {
            goto LABEL_87;
          }
          v33 = CreateOptions;
          if ( (ShareAccess & 1) != 0 || (CreateOptions & 0x20000) == 0 )
          {
            goto LABEL_87;
          }
          CreateOptions &= ~0x20000u;
          v29 = NtCreateFile(
                  &FileHandle,
                  v32,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  FileAttributes,
                  ShareAccess,
                  v11,
                  v33 & 0xFFFDFFFF,
                  EaBuffer,
                  EaLength);
        }
        if ( v29 < 0 )
        {
LABEL_87:
          FileHandle = (HANDLE)-1LL;
          goto LABEL_100;
        }
        if ( v37 )
        {
          v34 = (CreateOptions & 1) != 0
              ? BasepGetDirectoryRedirectionStatus(DestinationString.Buffer, FileHandle)
              : BasepGetFileRedirectionStatus(DestinationString.Buffer, FileHandle);
          v29 = v34;
          if ( v34 < 0 )
          {
            if ( v25 )
            {
              v42 = 8;
              NtSetInformationFile(FileHandle, &IoStatusBlock, &v42, 4u, FileDispositionInformationEx);
            }
            goto LABEL_95;
          }
        }
        if ( v31 == 5 )
        {
          v49 = 0LL;
          v29 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v49, 8u, FileAllocationInformation);
          if ( v29 < 0 )
          {
LABEL_95:
            NtClose(FileHandle);
            goto LABEL_87;
          }
        }
        else if ( v31 == 2 && IoStatusBlock.Information == 3 || v31 == 4 && IoStatusBlock.Information == 1 )
        {
          v35 = 183;
          goto LABEL_99;
        }
        v35 = 0;
LABEL_99:
        RtlSetLastWin32Error(v35);
LABEL_100:
        if ( Handle != (HANDLE)-1LL )
        {
          NtClose(Handle);
        }
        goto LABEL_102;
      }
      v26 |= 1u;
    }
    else
    {
      v26 |= 0x40u;
    }
    CreateOptions = v26;
    goto LABEL_74;
  }
  while ( 1 )
  {
    v18 *= 2;
    Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v18);
    EaBuffer = Heap;
    if ( !Heap )
    {
      break;
    }
    v28 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, Heap, v18, 0, 0LL, 0, 0LL, 1u);
    if ( v28 >= 0 )
    {
      EaLength = IoStatusBlock.Information;
    }
    else
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, EaBuffer);
      EaBuffer = 0LL;
      EaLength = 0;
      IoStatusBlock.Information = 0LL;
    }
    if ( v28 != STATUS_BUFFER_OVERFLOW && v28 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_51;
    }
  }
  v29 = STATUS_NO_MEMORY;
LABEL_102:
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
  if ( EaBuffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, EaBuffer);
  }
  if ( v29 >= 0 )
  {
    return (__int64)FileHandle;
  }
  BaseSetLastNTError(v29);
  if ( v29 == STATUS_OBJECT_NAME_COLLISION )
  {
    v36 = 80;
LABEL_115:
    RtlSetLastWin32Error(v36);
    return (__int64)FileHandle;
  }
  if ( v29 == STATUS_FILE_IS_A_DIRECTORY )
  {
    v36 = 3;
    if ( !v47 )
    {
      v36 = 5;
    }
    goto LABEL_115;
  }
  return (__int64)FileHandle;
}
