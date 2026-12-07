/*
 * XREFs of ExpGetGlobalLocaleSection
 * Callers:
 *     NtInitializeNlsFiles
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetCurrentServerSiloGlobals
 *     PsReferenceSiloContext
 *     ZwClose
 *     ZwCreateSection
 *     ZwOpenFile
 */

NTSTATUS __fastcall ExpGetGlobalLocaleSection(struct _LIST_ENTRY **a1)
{
  struct _KTHREAD *v2; // rbx
  struct _LIST_ENTRY *Flink; // rdi
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // r15
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi
  struct _LIST_ENTRY *v9; // rsi
  NTSTATUS v10; // edi
  struct _KLOCK_ENTRIES *v11; // r9
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp+48h] BYREF
  HANDLE SectionHandle; // [rsp+D0h] [rbp+50h] BYREF
  PVOID SiloContext; // [rsp+D8h] [rbp+58h] BYREF

  FileHandle = 0LL;
  SectionHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v2 = (struct _KTHREAD *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 128);
  Flink = v2->Header.WaitListHead.Flink;
  if ( (unsigned __int64)Flink > 1 )
  {
    PsReferenceSiloContext(v2->Header.WaitListHead.Flink);
LABEL_3:
    *a1 = Flink;
    return 0;
  }
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L">@";
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenFile(&FileHandle, SYNCHRONIZE, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0);
  if ( result >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
    ZwClose(FileHandle);
    if ( v10 < 0 )
    {
      return v10;
    }
    SiloContext = 0LL;
    v10 = ObReferenceObjectByHandle(SectionHandle, 0xF001Fu, MmSectionObjectType, 0, &SiloContext, 0LL);
    ZwClose(SectionHandle);
    if ( v10 < 0 )
    {
      return v10;
    }
    CurrentThread = KeGetCurrentThread();
    Flink = (struct _LIST_ENTRY *)SiloContext;
    --CurrentThread->KernelApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)v2, 0LL, 0LL, v11);
    v8 = v6;
    if ( _interlockedbittestandset64(&v2->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v2, v6, v2);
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
    v9 = v2->Header.WaitListHead.Flink;
    if ( v9 == (struct _LIST_ENTRY *)1 )
    {
      PsReferenceSiloContext(Flink);
      v2->Header.WaitListHead.Flink = Flink;
    }
    else if ( v9 )
    {
      ObfDereferenceObject(Flink);
      Flink = v9;
      PsReferenceSiloContext(v9);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v2->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&v2->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    goto LABEL_3;
  }
  return result;
}
