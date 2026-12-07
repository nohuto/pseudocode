/*
 * XREFs of SshpSessionManagerOpenControlTrace
 * Callers:
 *     SshpAlpcProcessAlpcMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     IoConvertFileHandleToKernelHandle
 *     KeAbPreAcquire
 *     SshpWorkItemQueue
 *     SSHSupportReleasePushLockExclusive
 *     ZwClose
 *     ZwReadFile
 */

__int64 __fastcall SshpSessionManagerOpenControlTrace(void *a1)
{
  NTSTATUS v1; // eax
  HANDLE v2; // rdi
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  struct _KLOCK_ENTRIES *v5; // r9
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbx
  HANDLE FileHandle; // [rsp+58h] [rbp+17h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+60h] [rbp+1Fh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp+27h] BYREF
  __int128 Buffer; // [rsp+78h] [rbp+37h] BYREF
  __int64 v14; // [rsp+88h] [rbp+47h]

  ByteOffset.QuadPart = 0LL;
  v14 = 0LL;
  FileHandle = 0LL;
  Buffer = 0LL;
  IoStatusBlock = 0LL;
  v1 = IoConvertFileHandleToKernelHandle(a1, 1, 3, 0, &FileHandle);
  v2 = FileHandle;
  v3 = v1;
  if ( v1 >= 0 )
  {
    ByteOffset.QuadPart = 0LL;
    v4 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, &Buffer, 0x18u, &ByteOffset, 0LL);
    if ( v4 < 0 )
    {
      if ( v4 == STATUS_END_OF_FILE )
      {
        v4 = STATUS_BAD_DATA;
      }
      v3 = v4;
    }
    else if ( IoStatusBlock.Information == 24
           && DWORD2(Buffer) == ~((_DWORD)Buffer + DWORD1(Buffer) + HIDWORD(v14) + HIDWORD(Buffer) + (_DWORD)v14)
           && (_QWORD)Buffer == 0x15250535FLL
           && (unsigned int)(HIDWORD(v14) - 0x100000) <= 0x3F00000
           && HIDWORD(Buffer) <= (unsigned int)v14
           && (unsigned int)(v14 - HIDWORD(Buffer)) <= HIDWORD(v14)
           && HIDWORD(Buffer) < HIDWORD(v14) )
    {
      v6 = (AutoBoost *)KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL, v5);
      v8 = v6;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&SshpSessionManagerLock,
          v6,
          (struct _KTHREAD *)&SshpSessionManagerLock);
      }
      if ( v8 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v8, v7);
        }
        else
        {
          *((_BYTE *)v8 + 10) = 1;
        }
      }
      if ( SshpSessionManagerContext )
      {
        v3 = -1073741791;
      }
      else
      {
        xmmword_140F0B6B0 = Buffer;
        SshpSessionManagerContext = v2;
        v2 = 0LL;
        qword_140F0B6C0 = v14;
        if ( (_DWORD)dword_140F0B6E0 )
        {
          SshpWorkItemQueue((_WORK_QUEUE_ITEM *)&qword_140F0B688);
        }
        v3 = 0;
      }
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
    }
    else
    {
      v3 = -1073739509;
    }
  }
  if ( v2 )
  {
    ZwClose(v2);
  }
  return v3;
}
