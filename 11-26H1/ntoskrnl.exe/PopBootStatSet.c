/*
 * XREFs of PopBootStatSet
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopBootStatAccessCheck
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlGetSetBootStatusData
 *     RtlInitializeBootStatDataCache
 *     RtlInitUnicodeString
 *     RtlpAcquireBootStatusLock
 *     RtlpGetBootStatusPath
 *     RtlpReleaseBootStatusLock
 *     RtlUnlockBootStatusData
 *     ZwOpenFile
 */

__int64 __fastcall PopBootStatSet(__int64 a1, __int64 a2)
{
  WCHAR *v3; // r14
  KPROCESSOR_MODE PreviousMode; // r12
  unsigned int *Pool2; // rsi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rdi
  WCHAR *v10; // r13
  int SetBootStatusData; // edi
  unsigned int v12; // edx
  size_t v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  volatile void *v17; // rdi
  volatile void *v18; // rdx
  unsigned __int64 v20; // rcx
  SIZE_T v21; // rdi
  __int64 i; // rdi
  char v23; // [rsp+30h] [rbp-B8h]
  PCWSTR SourceString; // [rsp+38h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+40h] [rbp-A8h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp-A0h] BYREF
  int v27; // [rsp+4Ch] [rbp-9Ch]
  int v28; // [rsp+50h] [rbp-98h]
  unsigned int *v29; // [rsp+58h] [rbp-90h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-78h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-48h] BYREF
  __int64 BufferSize; // [rsp+100h] [rbp+18h] BYREF
  KPROCESSOR_MODE v36; // [rsp+108h] [rbp+20h]

  ReturnLength = 0;
  v3 = 0LL;
  SourceString = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v36 = PreviousMode;
  if ( PreviousMode )
  {
    v23 = 0;
    BufferSize = 0LL;
    v20 = *(unsigned int *)(a1 + 8);
    v21 = 24 * v20;
    if ( !is_mul_ok(v20, 0x18uLL) )
    {
      Pool2 = 0LL;
      SetBootStatusData = -1073741675;
      goto LABEL_26;
    }
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 24 * v20, ' meM');
    v29 = Pool2;
    if ( !Pool2 )
    {
      SetBootStatusData = -1073741670;
      goto LABEL_26;
    }
    ProbeForRead(*(volatile void **)(a1 + 16), v21, 8u);
    RtlCopyFromUser(Pool2, *(volatile void **)(a1 + 16), v21);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v28 = i;
      if ( (unsigned int)i >= *(_DWORD *)(a1 + 8) )
      {
        break;
      }
      ProbeForRead(*(volatile void **)&Pool2[6 * i + 2], Pool2[6 * i + 4], 1u);
    }
  }
  else
  {
    Pool2 = *(unsigned int **)(a1 + 16);
    v29 = Pool2;
  }
  v23 = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopBootStatLock, 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PopBootStatLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&PopBootStatLock, v7, (struct _KTHREAD *)&PopBootStatLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  v10 = 0LL;
  SourceString = 0LL;
  LOBYTE(BufferSize) = 0;
  RtlpAcquireBootStatusLock();
  ++BootStatReferenceCount;
  if ( BootStatFileHandleAcquired )
  {
    SetBootStatusData = 0;
    v3 = (WCHAR *)BootStatFileHandle;
  }
  else
  {
    RtlpGetBootStatusPath(&SourceString, (char *)&BufferSize);
    v10 = (WCHAR *)SourceString;
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    SetBootStatusData = ZwOpenFile(
                          &FileHandle,
                          0x12019Fu,
                          &ObjectAttributes,
                          &IoStatusBlock,
                          FILE_SHARE_READ,
                          FILE_SYNCHRONOUS_IO_NONALERT);
    if ( SetBootStatusData < 0 )
    {
      BootStatFileHandle = 0LL;
      BootStatFileHandleAcquired = 0;
      BootStatReferenceCount = 0;
      v3 = 0LL;
    }
    else
    {
      BootStatFileHandle = FileHandle;
      BootStatFileHandleAcquired = 1;
      RtlInitializeBootStatDataCache();
      v3 = (WCHAR *)FileHandle;
    }
  }
  SourceString = v3;
  RtlpReleaseBootStatusLock();
  if ( (_BYTE)BufferSize )
  {
    ExFreePoolWithTag(v10, 0);
  }
  if ( SetBootStatusData >= 0 )
  {
    if ( !PreviousMode || (SetBootStatusData = PopBootStatAccessCheck(v3, PreviousMode, 2u), SetBootStatusData >= 0) )
    {
      v12 = 0;
      LODWORD(FileHandle) = 0;
      v13 = 0LL;
      LODWORD(BufferSize) = 0;
      v14 = 0LL;
      while ( 1 )
      {
        v27 = v14;
        if ( (unsigned int)v14 >= *(_DWORD *)(a1 + 8) )
        {
          break;
        }
        *(_QWORD *)&DestinationString.Length = v14;
        v15 = 3 * v14;
        v16 = (int)Pool2[6 * v14];
        if ( (unsigned int)v16 > 0x12 )
        {
          SetBootStatusData = -1073741811;
        }
        else
        {
          v12 = RtlpBootStatusFields[2 * v16];
          LODWORD(FileHandle) = v12;
          v13 = (unsigned int)dword_140022D54[2 * v16];
          LODWORD(BufferSize) = dword_140022D54[2 * v16];
          SetBootStatusData = 0;
        }
        if ( SetBootStatusData < 0 )
        {
          break;
        }
        if ( Pool2[2 * v15 + 4] < (unsigned int)v13 )
        {
          SetBootStatusData = -1073741811;
          break;
        }
        v17 = (volatile void *)(0x140000000LL + v12 + 15105248LL);
        v18 = *(volatile void **)&Pool2[2 * v15 + 2];
        if ( PreviousMode )
        {
          RtlCopyFromUser(v17, v18, v13);
        }
        else
        {
          RtlCopyVolatileMemory(v17, v18, v13);
        }
        SetBootStatusData = RtlGetSetBootStatusData(
                              v3,
                              0,
                              (RTL_BSD_ITEM_TYPE)Pool2[6 * *(_QWORD *)&DestinationString.Length],
                              (PVOID)v17,
                              BufferSize,
                              &ReturnLength);
        if ( a2 )
        {
          *(_DWORD *)(a2 + 4LL * *(_QWORD *)&DestinationString.Length) = ReturnLength;
        }
        v14 = (unsigned int)(v27 + 1);
        v13 = (unsigned int)BufferSize;
        v12 = (unsigned int)FileHandle;
      }
    }
  }
LABEL_26:
  if ( v3 )
  {
    RtlUnlockBootStatusData(v3);
  }
  if ( v23 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBootStatLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopBootStatLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopBootStatLock);
    KeLeaveCriticalRegion();
  }
  if ( PreviousMode && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)SetBootStatusData;
}
