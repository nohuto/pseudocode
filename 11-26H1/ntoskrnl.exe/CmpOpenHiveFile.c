/*
 * XREFs of CmpOpenHiveFile
 * Callers:
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     CmpOpenHiveFiles
 * Callees:
 *     __security_check_cookie
 *     CmpGetCompleteFileName
 *     CmpGetVolumeClusterSize
 *     CmpGetVolumeLogFileSizeCap
 *     CmpLogHiveFileInaccessible
 *     CmpQueryFileSecurityDescriptor
 *     CmSiBugCheck
 *     CmSiCreateEvent
 *     CmSiEventTupleCleanup
 *     CmSiEventTupleInitialize
 *     CmSiFreeMemory
 *     CmSiWaitForSingleEvent
 *     ObfDereferenceObjectWithTag
 *     PsImpersonateClient
 *     PsReferenceImpersonationTokenEx
 *     PsRevertToSelf
 *     RtlInitUnicodeString
 *     SetFailureLocation
 *     ZwClose
 *     ZwCreateFile
 *     ZwFsControlFile
 *     ZwOpenFile
 *     ZwQueryAttributesFile
 *     ZwQueryInformationFile
 *     ZwSetInformationFile
 */

__int64 __fastcall CmpOpenHiveFile(
        UNICODE_STRING *Source,
        int a2,
        _QWORD *a3,
        int *a4,
        __int16 a5,
        void *a6,
        int *a7,
        void *a8,
        struct _PRIVILEGE_SET **a9,
        __int64 a10)
{
  UNICODE_STRING *v11; // r14
  void *v12; // r13
  __int64 v13; // rcx
  int v14; // eax
  NTSTATUS Status; // ebx
  int CompleteFileName; // eax
  char v17; // r14
  ACCESS_MASK v18; // r15d
  ULONG CreateDisposition; // edi
  int v20; // eax
  ULONG CreateOptions; // r12d
  SECURITY_IMPERSONATION_LEVEL *v22; // rbx
  NTSTATUS v23; // eax
  int Information; // r15d
  int *v25; // r14
  int VolumeClusterSize; // eax
  HANDLE v27; // rax
  int v29; // r9d
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  int AllocationSize; // [rsp+20h] [rbp-E0h]
  char v35; // [rsp+60h] [rbp-A0h]
  BOOLEAN EffectiveOnly; // [rsp+61h] [rbp-9Fh] BYREF
  BOOLEAN CopyOnOpen; // [rsp+62h] [rbp-9Eh] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  ULONG FileAttributes; // [rsp+70h] [rbp-90h]
  ULONG ShareAccess; // [rsp+74h] [rbp-8Ch]
  PACCESS_TOKEN Token; // [rsp+78h] [rbp-88h] BYREF
  PCUNICODE_STRING v42; // [rsp+80h] [rbp-80h]
  SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+88h] [rbp-78h] BYREF
  int InputBuffer; // [rsp+8Ch] [rbp-74h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  int v46; // [rsp+A0h] [rbp-60h]
  PETHREAD Thread; // [rsp+A8h] [rbp-58h]
  HANDLE Event[2]; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK v50; // [rsp+D0h] [rbp-30h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  int *v52; // [rsp+110h] [rbp+10h]
  struct _PRIVILEGE_SET **v53; // [rsp+118h] [rbp+18h]
  _QWORD *v54; // [rsp+120h] [rbp+20h]
  int *v55; // [rsp+128h] [rbp+28h]
  struct _FILE_BASIC_INFORMATION FileInformation; // [rsp+130h] [rbp+30h] BYREF
  __m128i si128; // [rsp+158h] [rbp+58h] BYREF
  __m128i v58; // [rsp+168h] [rbp+68h]
  __int64 v59; // [rsp+178h] [rbp+78h]
  __int128 v60; // [rsp+180h] [rbp+80h] BYREF
  __int64 v61; // [rsp+190h] [rbp+90h]

  v46 = a2;
  v11 = Source;
  Token = a6;
  v12 = 0LL;
  v52 = a7;
  v50.Pointer = a8;
  v53 = a9;
  v42 = Source;
  *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
  v59 = 0LL;
  v61 = 0LL;
  v55 = a4;
  v54 = a3;
  si128 = 0LL;
  InputBuffer = 0;
  v58 = 0LL;
  CopyOnOpen = 0;
  *(_OWORD *)Event = 0LL;
  EffectiveOnly = 0;
  v60 = 0LL;
  *a3 = 0LL;
  IoStatusBlock = 0LL;
  FileHandle = 0LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  ImpersonationLevel = SecurityImpersonation;
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  CmSiEventTupleInitialize(Event);
  v14 = CmSiCreateEvent(v13, Event);
  Status = v14;
  if ( v14 < 0 )
  {
    SetFailureLocation(a10, 0, 35, v14, 16);
    goto LABEL_35;
  }
  CompleteFileName = CmpGetCompleteFileName(v11, a2, a10, &DestinationString);
  Status = CompleteFileName;
  if ( CompleteFileName < 0 )
  {
    SetFailureLocation(a10, 0, 35, CompleteFileName, 32);
    goto LABEL_35;
  }
  v17 = a5;
  Thread = 0LL;
  v35 = 0;
  if ( (a5 & 0x20) != 0 )
  {
    v18 = 1;
    ShareAccess = (unsigned __int8)~(_BYTE)a5 >> 7;
  }
  else
  {
    ShareAccess = 0;
    v18 = ((a5 & 8) == 0 ? 3 : 0) | 0x20000;
    if ( a2 )
    {
      v18 = (a5 & 8) == 0 ? 3 : 0;
    }
  }
  if ( a2 )
  {
    FileAttributes = 6;
    if ( (a5 & 0x20) != 0 )
    {
      CreateDisposition = 1;
    }
    else
    {
      CreateDisposition = (a5 & 0x10) == 0 ? 3 : 0;
    }
    v20 = 32772;
    CreateOptions = 98308;
  }
  else
  {
    FileAttributes = 128;
    if ( (a5 & 1) == 0 || (CreateDisposition = 3, (a5 & 0x20) != 0) )
    {
      CreateDisposition = 1;
    }
    v20 = 49188;
    CreateOptions = 114692;
  }
  v22 = (SECURITY_IMPERSONATION_LEVEL *)Token;
  if ( (a5 & 0x100) == 0 )
  {
    CreateOptions = v20;
  }
  if ( Token )
  {
    Thread = KeGetCurrentThread();
    v12 = PsReferenceImpersonationTokenEx(
            (__int64)Thread,
            1,
            0x746C6644u,
            (struct _KLOCK_ENTRIES *)&CopyOnOpen,
            (bool *)&EffectiveOnly,
            (int *)&ImpersonationLevel,
            0LL);
    v30 = PsImpersonateClient(Thread, v22, 0, 0, v22[49]);
    Status = v30;
    if ( v30 < 0 )
    {
      SetFailureLocation(a10, 0, 35, v30, 48);
      goto LABEL_34;
    }
    v17 = a5 | 0x40;
    v35 = 1;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.SecurityDescriptor = v50.Pointer;
  ObjectAttributes.Attributes = (v17 & 0x40) != 0 ? 1600 : 576;
  ObjectAttributes.Length = 48;
  Status = ZwCreateFile(
             &FileHandle,
             v18,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             FileAttributes,
             ShareAccess,
             CreateDisposition,
             CreateOptions,
             0LL,
             0);
  if ( Status == STATUS_ACCESS_DENIED )
  {
    SetFailureLocation(a10, 1, 35, -1073741790, 64);
    v50 = 0LL;
    FileHandle = 0LL;
    memset(&FileInformation, 0, sizeof(FileInformation));
    Token = 0LL;
    v23 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
    Status = v23;
    if ( v23 >= 0 )
    {
      FileInformation.FileAttributes &= ~1u;
      v31 = ZwOpenFile(
              &Token,
              FILE_WRITE_ATTRIBUTES,
              &ObjectAttributes,
              &v50,
              FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
              FILE_OPEN_FOR_BACKUP_INTENT);
      Status = v31;
      if ( v31 >= 0 )
      {
        v32 = ZwSetInformationFile(Token, &v50, &FileInformation, 0x28u, FileBasicInformation);
        Status = v32;
        if ( v32 >= 0 )
        {
          ZwClose(Token);
          Token = 0LL;
          v33 = ZwCreateFile(
                  &FileHandle,
                  3u,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  FileAttributes,
                  0,
                  FILE_OPEN,
                  CreateOptions,
                  0LL,
                  0);
          Status = v33;
          if ( v33 >= 0 )
          {
            Status = 0;
          }
          else
          {
            SetFailureLocation(a10, 0, 36, v33, 64);
          }
        }
        else
        {
          SetFailureLocation(a10, 0, 36, v32, 48);
        }
      }
      else
      {
        SetFailureLocation(a10, 0, 36, v31, 32);
      }
    }
    else
    {
      SetFailureLocation(a10, 0, 36, v23, 16);
    }
    if ( Token )
    {
      ZwClose(Token);
    }
  }
  if ( v35 )
  {
    if ( v12 )
    {
      if ( PsImpersonateClient(Thread, v12, CopyOnOpen, EffectiveOnly, ImpersonationLevel) < 0 )
      {
        CmSiBugCheck(0x26uLL, (ULONG_PTR)v12, 0LL, 0LL);
      }
    }
    else
    {
      PsRevertToSelf();
    }
  }
  if ( Status < 0 )
  {
    CmpLogHiveFileInaccessible(&DestinationString, Status, CreateOptions, ShareAccess);
    AllocationSize = 80;
LABEL_44:
    v29 = Status;
LABEL_45:
    SetFailureLocation(a10, 0, 35, v29, AllocationSize);
    goto LABEL_34;
  }
  Information = IoStatusBlock.Information;
  if ( (v17 & 0x28) == 0 )
  {
    LODWORD(v59) = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v58 = si128;
    ZwSetInformationFile(FileHandle, &IoStatusBlock, &si128, 0x28u, FileBasicInformation);
  }
  if ( (v17 & 0x22) == 2 )
  {
    Status = ZwFsControlFile(FileHandle, Event[0], 0LL, 0LL, &IoStatusBlock, 0x9004Fu, 0LL, 0, 0LL, 0);
    if ( Status == STATUS_PENDING )
    {
      CmSiWaitForSingleEvent((__int64)Event);
      Status = IoStatusBlock.Status;
    }
    if ( (int)(Status + 0x80000000) >= 0 && Status != STATUS_INVALID_DEVICE_REQUEST )
    {
      AllocationSize = 96;
      goto LABEL_44;
    }
  }
  InputBuffer = 0;
  if ( ZwFsControlFile(FileHandle, Event[0], 0LL, 0LL, &IoStatusBlock, 0x9C040u, &InputBuffer, 4u, 0LL, 0) == STATUS_PENDING )
  {
    CmSiWaitForSingleEvent((__int64)Event);
  }
  if ( !v46 )
  {
    if ( Information != 2
      && ZwQueryInformationFile(FileHandle, &IoStatusBlock, &v60, 0x18u, FileStandardInformation) >= 0
      && !*((_QWORD *)&v60 + 1) )
    {
      Information = 2;
    }
    v25 = v52;
    if ( v52 )
    {
      VolumeClusterSize = CmpGetVolumeClusterSize(FileHandle, v52);
      Status = VolumeClusterSize;
      if ( VolumeClusterSize < 0 )
      {
        AllocationSize = 112;
        goto LABEL_60;
      }
      v25[1] = CmpGetVolumeLogFileSizeCap(FileHandle);
    }
    if ( !v53 )
    {
      goto LABEL_33;
    }
    VolumeClusterSize = CmpQueryFileSecurityDescriptor(FileHandle, v53);
    Status = VolumeClusterSize;
    if ( VolumeClusterSize >= 0 )
    {
      goto LABEL_33;
    }
    AllocationSize = 128;
LABEL_60:
    v29 = VolumeClusterSize;
    goto LABEL_45;
  }
LABEL_33:
  v27 = FileHandle;
  Status = 0;
  FileHandle = 0LL;
  *v54 = v27;
  *v55 = Information;
LABEL_34:
  v11 = (UNICODE_STRING *)v42;
LABEL_35:
  if ( DestinationString.Buffer && DestinationString.Buffer != v11->Buffer )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)DestinationString.Buffer);
  }
  if ( v12 )
  {
    ObfDereferenceObjectWithTag(v12, 'tlfD');
  }
  CmSiEventTupleCleanup((__int64)Event);
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)Status;
}
