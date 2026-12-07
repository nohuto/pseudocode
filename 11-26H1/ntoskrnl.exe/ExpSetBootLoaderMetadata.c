/*
 * XREFs of ExpSetBootLoaderMetadata
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExSystemExceptionFilter
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall ExpSetBootLoaderMetadata(void *Src, size_t Size, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  size_t v4; // r14
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  AutoBoost *v9; // rbx
  _DWORD *Pool2; // rbx
  unsigned int v11; // ebx

  v4 = (unsigned int)Size;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&ExBootLoaderMetadataLock, 0LL, 0LL, a4);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExBootLoaderMetadataLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExBootLoaderMetadataLock, v7, (struct _KTHREAD *)&ExBootLoaderMetadataLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v8) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v8, 1);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  Pool2 = ExBootLoaderMetadata;
  if ( ExBootLoaderMetadata )
  {
    if ( (_DWORD)v4 != *(_DWORD *)ExBootLoaderMetadata )
    {
      ExFreePoolWithTag(ExBootLoaderMetadata, 'dPaB');
      Pool2 = 0LL;
      ExBootLoaderMetadata = 0LL;
    }
    if ( Pool2 )
    {
      goto LABEL_15;
    }
  }
  if ( (_DWORD)v4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4 + 4, 'dPaB');
    ExBootLoaderMetadata = Pool2;
    if ( !Pool2 )
    {
      v11 = -1073741670;
      goto LABEL_17;
    }
  }
  if ( Pool2 )
  {
LABEL_15:
    memmove(Pool2 + 1, Src, v4);
    *Pool2 = v4;
  }
  v11 = 0;
LABEL_17:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExBootLoaderMetadataLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExBootLoaderMetadataLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExBootLoaderMetadataLock);
  KeLeaveCriticalRegion();
  return v11;
}
