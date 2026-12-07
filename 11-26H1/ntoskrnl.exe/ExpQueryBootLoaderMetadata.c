/*
 * XREFs of ExpQueryBootLoaderMetadata
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExSystemExceptionFilter
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall ExpQueryBootLoaderMetadata(void *a1, unsigned int a2, _DWORD *a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  AutoBoost *v9; // rbx
  char *v10; // rdx
  unsigned int v11; // ebx
  size_t v12; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&ExBootLoaderMetadataLock, 0LL, 0LL, a4);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExBootLoaderMetadataLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExBootLoaderMetadataLock, v8, (struct _KTHREAD *)&ExBootLoaderMetadataLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v9 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = (char *)ExBootLoaderMetadata;
  if ( !ExBootLoaderMetadata )
  {
    *a3 = 0;
LABEL_9:
    v11 = 0;
    goto LABEL_14;
  }
  v12 = *(unsigned int *)ExBootLoaderMetadata;
  *a3 = v12;
  if ( !a1 )
  {
    goto LABEL_9;
  }
  if ( a2 >= (unsigned int)v12 )
  {
    memmove(a1, v10 + 4, v12);
    goto LABEL_9;
  }
  v11 = -1073741820;
LABEL_14:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExBootLoaderMetadataLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExBootLoaderMetadataLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExBootLoaderMetadataLock);
  KeLeaveCriticalRegion();
  return v11;
}
