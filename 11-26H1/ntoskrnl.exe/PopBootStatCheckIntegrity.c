/*
 * XREFs of PopBootStatCheckIntegrity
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
 *     ProbeForWrite
 *     RtlCheckBootStatusIntegrity
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlLockBootStatusData
 *     RtlULongLongMult
 *     RtlUnlockBootStatusData
 */

__int64 __fastcall PopBootStatCheckIntegrity(__int64 a1)
{
  KPROCESSOR_MODE PreviousMode; // r15
  unsigned int *Pool2; // rbx
  int v4; // edi
  SIZE_T v5; // rdi
  __int64 i; // rdi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  volatile void *v11; // rcx
  HANDLE FileHandle; // [rsp+28h] [rbp-30h] BYREF
  ULONGLONG pullResult[5]; // [rsp+30h] [rbp-28h] BYREF
  BOOLEAN Verified; // [rsp+68h] [rbp+10h] BYREF
  KPROCESSOR_MODE v16; // [rsp+70h] [rbp+18h]
  char v17; // [rsp+78h] [rbp+20h]

  pullResult[0] = 0LL;
  Verified = 0;
  FileHandle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v16 = PreviousMode;
  if ( PreviousMode )
  {
    Pool2 = 0LL;
    v17 = 0;
    v4 = RtlULongLongMult(*(unsigned int *)(a1 + 8), 0x18uLL, pullResult);
    if ( v4 < 0 )
    {
      goto LABEL_26;
    }
    v5 = pullResult[0];
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, pullResult[0], ' meM');
    pullResult[0] = (ULONGLONG)Pool2;
    if ( !Pool2 )
    {
      v4 = -1073741670;
      goto LABEL_26;
    }
    ProbeForRead(*(volatile void **)(a1 + 16), v5, 8u);
    RtlCopyFromUser(Pool2, *(volatile void **)(a1 + 16), v5);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
    {
      ProbeForWrite(*(volatile void **)&Pool2[6 * i + 2], Pool2[6 * i + 4], 1u);
    }
  }
  else
  {
    Pool2 = *(unsigned int **)(a1 + 16);
    pullResult[0] = (ULONGLONG)Pool2;
  }
  v17 = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopBootStatLock, 0LL);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PopBootStatLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&PopBootStatLock, v8, (struct _KTHREAD *)&PopBootStatLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v4 = RtlLockBootStatusData(&FileHandle);
  if ( v4 >= 0 )
  {
    if ( !PreviousMode || (v4 = PopBootStatAccessCheck(FileHandle, PreviousMode, 1u), v4 >= 0) )
    {
      v4 = RtlCheckBootStatusIntegrity(FileHandle, &Verified);
      if ( v4 >= 0 )
      {
        if ( Pool2[4] )
        {
          v11 = (volatile void *)*((_QWORD *)Pool2 + 1);
          if ( PreviousMode )
          {
            RtlCopyToUser(v11, &Verified, 1uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v11, &Verified, 1uLL);
          }
        }
        else
        {
          v4 = -1073741811;
        }
      }
    }
  }
LABEL_26:
  if ( FileHandle )
  {
    RtlUnlockBootStatusData(FileHandle);
  }
  if ( v17 )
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
  return (unsigned int)v4;
}
