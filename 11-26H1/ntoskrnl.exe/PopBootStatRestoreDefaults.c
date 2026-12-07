/*
 * XREFs of PopBootStatRestoreDefaults
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopBootStatAccessCheck
 *     RtlInitializeBootStatDataCache
 *     RtlInitUnicodeString
 *     RtlpAcquireBootStatusLock
 *     RtlpGetBootStatusPath
 *     RtlpReleaseBootStatusLock
 *     RtlRestoreBootStatusDefaults
 *     RtlUnlockBootStatusData
 *     ZwOpenFile
 */

__int64 __fastcall PopBootStatRestoreDefaults(__int64 a1)
{
  KPROCESSOR_MODE PreviousMode; // r15
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rbx
  WCHAR *v7; // r14
  HANDLE v8; // rbx
  int v9; // edi
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+30h] BYREF
  HANDLE FileHandle; // [rsp+B8h] [rbp+38h] BYREF
  PCWSTR SourceString; // [rsp+C0h] [rbp+40h] BYREF

  v14 = a1;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopBootStatLock, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&PopBootStatLock, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&PopBootStatLock, v3, (struct _KTHREAD *)&PopBootStatLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  FileHandle = 0LL;
  v7 = 0LL;
  LOBYTE(v14) = 0;
  SourceString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlpAcquireBootStatusLock();
  ++BootStatReferenceCount;
  if ( BootStatFileHandleAcquired )
  {
    v8 = BootStatFileHandle;
    v9 = 0;
  }
  else
  {
    RtlpGetBootStatusPath(&SourceString, (char *)&v14);
    v7 = (WCHAR *)SourceString;
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = ZwOpenFile(
           &FileHandle,
           0x12019Fu,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ,
           FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v9 < 0 )
    {
      BootStatFileHandle = 0LL;
      v8 = 0LL;
      BootStatFileHandleAcquired = 0;
      BootStatReferenceCount = 0;
    }
    else
    {
      BootStatFileHandle = FileHandle;
      BootStatFileHandleAcquired = 1;
      RtlInitializeBootStatDataCache();
      v8 = FileHandle;
    }
  }
  RtlpReleaseBootStatusLock();
  if ( (_BYTE)v14 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v9 >= 0 )
  {
    if ( !PreviousMode || (v9 = PopBootStatAccessCheck(v8, PreviousMode, 1u), v9 >= 0) )
    {
      v9 = RtlRestoreBootStatusDefaults(v8);
    }
  }
  if ( v8 )
  {
    RtlUnlockBootStatusData(v8);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBootStatLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopBootStatLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopBootStatLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
