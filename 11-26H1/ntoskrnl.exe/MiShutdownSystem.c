/*
 * XREFs of MiShutdownSystem
 * Callers:
 *     MmShutdownSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CcNotifyWriteBehind
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteHardwareAccelerators
 *     MiDeletePagingFiles
 *     MiFlushAllFilesystemPages
 *     MiFreeLoadedImportList
 *     MiZeroAllPageFiles
 *     MmAcquireLoadLock
 *     MmGetCurrentProcessorColor
 *     MmLockPagableSectionByHandle
 *     MmReleaseLoadLock
 *     MmUnlockPagableImageSection
 */

char MiShutdownSystem()
{
  struct _KTHREAD *CurrentThread; // rdi
  struct _KLOCK_ENTRIES *v1; // r9
  AutoBoost *v2; // rax
  void *v3; // rdx
  signed __int8 v4; // cf
  AutoBoost *v5; // rsi
  bool v6; // zf
  struct _KTHREAD *Lock; // rax
  PVOID *v8; // rbx
  struct _KTHREAD *v9; // rbp
  _QWORD *v10; // rdi
  __int64 v11; // r14
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  PVOID v14; // rsi
  PVOID v15; // rcx
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  if ( !dword_140E2F044 )
  {
    CcNotifyWriteBehind();
    MiFlushAllFilesystemPages(0);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v2 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140E38530, 0LL, 0LL, v1);
    v4 = _interlockedbittestandset64(&stru_140E38530.Header.Lock, 0LL);
    v5 = v2;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140E38530, v2, &stru_140E38530);
    }
    if ( v5 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v5, v3);
      }
      else
      {
        *((_BYTE *)v5 + 10) = 1;
      }
    }
    dword_140E2F044 = 1;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140E38530, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140E38530.Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140E38530);
    v6 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v6 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    KeSetEvent(&stru_140E380D8, 0, 0);
    KeSetEvent(&stru_140E2F050, 0, 0);
    MiDeleteHardwareAccelerators(0LL, 1);
    if ( byte_140E2F042 )
    {
      if ( (MiFlags & 4) == 0 )
      {
        MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
      }
      MiZeroAllPageFiles();
      if ( (MiFlags & 4) == 0 )
      {
        MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
      }
    }
    MiDeleteAllHardwareEnclaves();
  }
  if ( PopShutdownCleanly )
  {
    v17 = 0LL;
    Lock = MmAcquireLoadLock();
    v8 = (PVOID *)PsLoadedModuleList;
    v9 = Lock;
    while ( v8 != &PsLoadedModuleList )
    {
      v10 = v8[17];
      if ( v10 != (_QWORD *)1 && v10 != (_QWORD *)-2LL && ((unsigned __int8)v10 & 1) == 0 )
      {
        v11 = 8LL * *v10 + 8;
        CurrentProcessorColor = MmGetCurrentProcessorColor();
        PoolMm = ExAllocatePoolMm(64LL, v11, 1413770573LL, CurrentProcessorColor | 0x80000000);
        v14 = PoolMm;
        if ( !PoolMm )
        {
          PopShutdownCleanly = 0;
          break;
        }
        memmove(PoolMm, v10, v11);
        MiFreeLoadedImportList(v10);
        v8[17] = v14;
      }
      v15 = v8[10];
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
        v8[10] = 0LL;
      }
      v8 = (PVOID *)*v8;
    }
    MmReleaseLoadLock(v9);
    MiDeletePagingFiles((__int64)&MiSystemPartition, &v17);
  }
  return 1;
}
