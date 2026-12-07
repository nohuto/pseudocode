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
  PVOID v8; // rcx
  PVOID *v9; // rbx
  struct _KTHREAD *v10; // rbp
  _QWORD *v11; // rdi
  __int64 v12; // r14
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  PVOID v15; // rsi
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
    v9 = (PVOID *)PsLoadedModuleList;
    v10 = Lock;
    while ( v9 != &PsLoadedModuleList )
    {
      v11 = v9[17];
      if ( v11 != (_QWORD *)1 && v11 != (_QWORD *)-2LL && ((unsigned __int8)v11 & 1) == 0 )
      {
        v12 = 8LL * *v11 + 8;
        CurrentProcessorColor = MmGetCurrentProcessorColor(v8);
        PoolMm = ExAllocatePoolMm(64LL, v12, 1413770573LL, CurrentProcessorColor | 0x80000000);
        v15 = PoolMm;
        if ( !PoolMm )
        {
          PopShutdownCleanly = 0;
          break;
        }
        memmove(PoolMm, v11, v12);
        MiFreeLoadedImportList(v11);
        v9[17] = v15;
      }
      v8 = v9[10];
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 0);
        v9[10] = 0LL;
      }
      v9 = (PVOID *)*v9;
    }
    MmReleaseLoadLock(v10);
    MiDeletePagingFiles((__int64)&MiSystemPartition, &v17);
  }
  return 1;
}
