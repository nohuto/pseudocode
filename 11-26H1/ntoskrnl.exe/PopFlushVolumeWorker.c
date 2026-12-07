/*
 * XREFs of PopFlushVolumeWorker
 * Callers:
 *     PopFlushVolumes
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     memset_0
 *     NtDeviceIoControlFile
 *     ObQueryNameString
 *     PopFlushAndHold
 *     ZwClose
 *     ZwCreateFile
 *     ZwFlushBuffersFile
 */

void __fastcall PopFlushVolumeWorker(_KEVENT *StartContext)
{
  PVOID *p_Flink; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp-98h] BYREF
  __int128 v12; // [rsp+70h] [rbp-90h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+80h] [rbp-80h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _OBJECT_NAME_INFORMATION ObjectNameInfo; // [rsp+D0h] [rbp-30h] BYREF

  ReturnLength = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v12 = 0LL;
  memset_0(&ObjectNameInfo, 0, 0x200uLL);
  ExAcquireFastMutex(&PopVolumeLock);
  CurrentThread = KeGetCurrentThread();
  p_Flink = (PVOID *)&StartContext[2].Header.WaitListHead.Blink->Flink;
  if ( *p_Flink != &StartContext[2].Header.WaitListHead )
  {
    goto LABEL_2;
  }
  *(_QWORD *)&v12 = (char *)StartContext + 56;
  *((_QWORD *)&v12 + 1) = p_Flink;
  *p_Flink = &v12;
  StartContext[2].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&v12;
  while ( 1 )
  {
    v3 = *(_QWORD **)&StartContext->Header.Lock;
    if ( *(_KEVENT **)&StartContext->Header.Lock == StartContext )
    {
      break;
    }
    v7 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 )
    {
      goto LABEL_2;
    }
    v8 = (_QWORD *)v3[1];
    if ( (_QWORD *)*v8 != v3 )
    {
      goto LABEL_2;
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v9 = (_QWORD *)qword_140F11BC8;
    if ( *(__int64 **)qword_140F11BC8 != &PopVolumeDevices )
    {
      goto LABEL_2;
    }
    *v3 = &PopVolumeDevices;
    v3[1] = v9;
    *v9 = v3;
    qword_140F11BC8 = (__int64)v3;
    KeReleaseGuardedMutex(&PopVolumeLock);
    if ( ObQueryNameString((PVOID)*(v3 - 7), &ObjectNameInfo, 0x200u, &ReturnLength) >= 0 )
    {
      if ( ObjectNameInfo.Name.Buffer )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObjectNameInfo;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwCreateFile(
               &FileHandle,
               0x100003u,
               &ObjectAttributes,
               &IoStatusBlock,
               0LL,
               0xC0000000,
               FILE_SHARE_READ|FILE_SHARE_WRITE,
               FILE_OPEN,
               FILE_SYNCHRONOUS_IO_NONALERT,
               0LL,
               0) >= 0 )
        {
          if ( StartContext[2].Header.Type )
          {
            PopFlushAndHold(FileHandle, &IoStatusBlock);
          }
          else if ( StartContext[2].Header.Signalling )
          {
            NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x53C004u, 0LL, 0, 0LL, 0);
          }
          else
          {
            ZwFlushBuffersFile(FileHandle, &IoStatusBlock);
          }
          ZwClose(FileHandle);
        }
      }
    }
    ExAcquireFastMutex(&PopVolumeLock);
  }
  v4 = v12;
  if ( *(__int128 **)(v12 + 8) != &v12 || (v5 = *((_QWORD *)&v12 + 1), **((__int128 ***)&v12 + 1) != &v12) )
  {
LABEL_2:
    __fastfail(3u);
  }
  **((_QWORD **)&v12 + 1) = v12;
  *(_QWORD *)(v4 + 8) = v5;
  if ( LODWORD(StartContext->Header.WaitListHead.Blink)-- == 1 )
  {
    KeSetEvent(StartContext + 1, 0, 0);
  }
  KeReleaseGuardedMutex(&PopVolumeLock);
}
